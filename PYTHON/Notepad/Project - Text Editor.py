# PROJECT 2: Text Editor (MicroNote)
# Austine Bill Ryan N. Malic - Jade S. Corpin


#importing required packages and libraries
import tkinter as tk
from tkinter import * 
from tkinter.ttk import * 
from tkinter.filedialog import askopenfilename, asksaveasfilename
from PIL import ImageTk, Image
from tkinter import messagebox
from tkinter.colorchooser import askcolor


#defining textpad class
class TextPad(tk.Tk):

    #textpad class constructor with its attribute
    def __init__(self):
    
        super(TextPad, self).__init__()
        
        menubar = Menu()

        #create the program label and  window Geometry
        self.title("MicroNote") 
        self.rowconfigure(0, minsize=800, )
        self.columnconfigure(1, minsize=800, weight=1)
        
        #notepad menu items
        self.configure(menu = menubar) 

        self.r1_v = IntVar(self) #for radio buttons 

        #apply the grid layout
        self.cl= Label(self, text = 0, font=35)
        self.cl.grid(row=2, column=0, padx=20)

        #create a scrollbar widget
        self.text_scroll = Scrollbar(self)
        self.text_scroll.grid(row=0, column=2, sticky="nse") #sticky="nse"

        #set the scrollbar  command to the text widget
        self.txt_edit = Text(self, undo = True, yscrollcommand = self.text_scroll.set) #yscrollcommand: property of the scrollable widget so it links to the scrollbar
        fr_buttons = Frame(self, relief=RAISED, width= 10)
        

        self.defont = ["century", 12,' normal'] #default font details
        
        #communicate back to the scrollbar
        self.text_scroll.configure(command = self.txt_edit.yview) #yview: property of the scrollable widget that links to the scrollbar

        #create a button widget to attach an image
        self.btn_attach = Button(fr_buttons,  text='Upload Image',  command =  lambda: self.upload_file())
        self.btn_attach.grid(row=0, column= 0 , padx=2,  pady=10)

        #create a button for print command
        self.btn_display = Button(fr_buttons,  text='Print', command =  self.display)
        self.btn_display.grid(row = 1, column=0, padx=2, pady=10) #sticky="ew",

        #create a button for delete command
        self.btn_clear = Button(fr_buttons,  text='Delete', command = self.clear)
        self.btn_clear.grid(row = 2, column=0, padx=2,  pady=10)

        #create a button for find functions
        self.btn_find = Button(fr_buttons, text='Find', command = self.find)
        self.highlight = Entry(fr_buttons)
        self.highlight.grid(row=4, column=0,  padx=5, pady=5)
        self.btn_find.grid(row=5, column=0,  padx=5, pady=5)
        
        #create a button for replace find functions
        self.btn_fRep = Button(fr_buttons, text='Replace Find', command = self.findNreplace)
        self.highlight3 = Entry(fr_buttons)
        self.highlight3.grid(row=7, column=0,  padx=5, pady=5)
        self.btn_fRep.grid(row=8, column=0,  padx=5, pady=5)

        #position of frame for buttons and textpad itself
        fr_buttons.grid(row=0, column=0, sticky="nsew")
        self.txt_edit.grid(row=0, column=1, sticky="nsew")



#adding options in file menu with its commands
        file = Menu(menubar, tearoff = 0)
        menubar.add_cascade(label ='File', menu = file)
        file.add_command(label ='New File', command = self.new_file)
        file.add_command(label ='Open...',  command= self.open_file)
        file.add_command(label ='Save', command = self.save_file)
        file.add_command(label ='Save As', command= self.save_as_file)
        file.add_separator()
        file.add_command(label ='Exit', command = self.destroy)


        #adding options in edit menu with its commands
        edit = Menu(menubar, tearoff = 0)
        menubar.add_cascade(label ='Edit', menu = edit)
        edit.add_command(label ='Undo', command = self.txt_edit.edit_undo, accelerator="(Ctrl Z)")
        edit.add_command(label ='Redo', command =  self.txt_edit.edit_redo, accelerator="(Ctrl Y)")
        edit.add_separator()
        edit.add_command(label ='Cut', command = self.cut_select, accelerator="(Ctrl X)")
        edit.add_command(label ='Copy', command = self.copy_select, accelerator="(Ctrl C)")
        edit.add_command(label ='Paste', command = self.paste_select, accelerator="(Ctrl V)")
        edit.add_separator()
        edit.add_command(label ='Select All', command = self.select_all, accelerator="(Ctrl A)")
        

        
        #menubar
        custom = Menu(menubar, tearoff = 0)
        font_custom = Menu(menubar, tearoff = 0) #adding menu items
        back_custom = Menu(menubar, tearoff = 0)
        
        #adding cusotmiza option; for bg and fg and cascading it to menubar
        menubar.add_cascade(label ='Customize', menu = custom) #cascading customize menu to menubar
        custom.add_cascade(label ='Background', menu = back_custom) 
        custom.add_cascade(label ='Foreground', menu = font_custom)
       
        #adding customize foreground color and command
        font_custom.add_command(label ='Red', command= lambda:self.change_font_colour("red"))
        font_custom.add_command(label ='Yellow', command= lambda:self.change_font_colour("yellow"))
        font_custom.add_command(label ='Blue', command= lambda:self.change_font_colour("blue"))
        font_custom.add_command(label ='Green', command= lambda:self.change_font_colour("green"))
        font_custom.add_command(label ='Orange', command= lambda:self.change_font_colour("orange"))
        font_custom.add_command(label ='Violet', command= lambda:self.change_font_colour("violet"))
        font_custom.add_separator() #adding separator
        font_custom.add_command(label ='More Foreground', command= self.choose_color)

        #adding customize background color and command
        back_custom.add_command(label ='Red', command= lambda:self.change_colour("red"))
        back_custom.add_command(label ='Yellow', command= lambda:self.change_colour("yellow"))
        back_custom.add_command(label ='Blue', command= lambda:self.change_colour("blue"))
        back_custom.add_command(label ='Green', command= lambda:self.change_colour("green"))
        back_custom.add_command(label ='Orange', command= lambda:self.change_colour("orange"))
        back_custom.add_command(label ='Violet', command= lambda:self.change_colour("violet"))
        back_custom.add_separator() #adding separator
        back_custom.add_command(label ='More Backgroud', command= self.change_color)



        #adding - process - customize bg
        font = Menu(menubar, tearoff = 0)
        menubar.add_cascade(label ='Font Style', menu = font) #cascading font style menu to menubar

        #adding option items for font style and command
        font.add_command(label ='Century', command= lambda: self.change_font("Century"))
        font.add_command(label ='Arial', command= lambda:self.change_font("Arial"))
        font.add_command(label ='Calibri', command= lambda:self.change_font("Calibri")) 
        font.add_command(label ='Bauhaus 93', command= lambda:self.change_font("Bauhaus 93")) 
        font.add_command(label ='Times', command= lambda:self.change_font("Times"))
        font.add_command(label ='Gothic', command= lambda:self.change_font("Gothic"))
        font.add_command(label ='Castellar', command= lambda:self.change_font("Castellar"))
        font.add_command(label ='Garamond', command= lambda:self.change_font("Garamond")) 
        font.add_command(label ='Algerian', command= lambda:self.change_font("Algerian")) 

        #adding  the font size with its options
        font_size = Menu(menubar, tearoff = 0)
        menubar.add_cascade(label ='Font Size', menu = font_size) #cascading font size menu to menubar
        font_size.add_command(label ='Zoom ++', command= lambda:self.change_font_size('increase'))
        font_size.add_command(label ='Zoom --', command= lambda:self.change_font_size('decrease'))

        #adding - process - customize bg
        font_special = Menu(menubar, tearoff = 0)
        menubar.add_cascade(label ='Font Special', menu = font_special)  #cascading font font style menu to menubar
        #adding option items for font special and command
        font_special.add_radiobutton(label='Normal',value=1,variable= self.r1_v,command=lambda: self.change_font_special())
        font_special.add_radiobutton(label='Bold',value=2,variable= self.r1_v,command= lambda:self.change_font_special())
        font_special.add_radiobutton(label='Underline',value=3,variable= self.r1_v,command= lambda:self.change_font_special())
        font_special.add_radiobutton(label='Italic',value=4,variable=self.r1_v,command= lambda:self.change_font_special())

        #adding Help Menu
        window_ = Menu(menubar, tearoff = 0)
        menubar.add_cascade(label ='Window', menu = window_) #cascading window menu to menubar
        #adding command
        window_.add_command(label ='About', command = self.About)
        window_.add_separator()
        window_.add_command(label ='Creator', command = self.Creator)


    #defining New file Function
    def new_file(self):
        
        self.txt_edit.delete("1.0", END) #clearing the text area
        self.title('New File - TextPad!')


    #defining open file funtion
    def open_file(self):
        filepath = askopenfilename(
                filetypes=[("Text Files", "*.txt"), ("All Files", "*.*"), ("Python","*.py"), ("Database", "*.db" ), ("PDF files","*.pdf"), ("WORD files","*.docx")]
        ) 
        if not filepath:
            return
        self.txt_edit.delete(1.0, tk.END) #clearing text area
        with open(filepath, "r") as input_file: #opening file in read mode
            text = input_file.read() 
            self.txt_edit.insert(tk.END, text) #inseting into text area
        self.title(f"TextPad - {filepath}")


    #defining save file funtion
    def save_file(self):
        """Save the current file as a new file."""
        filepath = asksaveasfilename(
                defaultextension="txt",
                filetypes=[("Text Files", "*.txt"), ("All Files", "*.txt*")]
        )
        if not filepath:
            return
        with open(filepath, "w") as output_file: #opening file in write mode
            text = self.txt_edit.get(1.0, tk.END)
            output_file.write(text) #writing data into file
        self.title(f"TextPad - {filepath}")


    #defining save as file funtion
    def save_as_file(self):
        """Save the current file as a new file."""
        filepath = asksaveasfilename(
                defaultextension="txt",
                filetypes=[("Text Files", "*.txt"), ("All Files", "*.txt*"), ("Python","*.py"), ("Database", "*.db" ), ("PDF files","*.pdf"), ("WORD files","*.docx")],
    
        ) 
        if not filepath:
            return
        with open(filepath, "w") as output_file:  #opening file in write mode
            text = self.txt_edit.get(1.0, tk.END) #writing data into file
            output_file.write(text) #closing file
        self.title(f"TextPad - {filepath}") #updating filename 


    def upload_file(self): #image upload and display
        global filename, img
    
        f_types =[('Jpg Files', '.jpg'), ('Png files','.png')] 
        filename = askopenfilename(filetypes = f_types)
         
        img = ImageTk.PhotoImage(file = filename)
        position = self.txt_edit.index(INSERT)
        self.txt_edit.image_create(position, image = img)

        
    #defining cut function
    def cut_select(self): #cut the selection of text to clipboard 
        if self.txt_edit.selection_get():
            global data
            data = self.txt_edit.selection_get() #copy selected text to clipboard 
            self.txt_edit.delete('sel.first','sel.last') #delete selected text 


    #defining paste function
    def paste_select(self):
            global data
            self.txt_edit.insert(tk.END, data) #paste data from clipboard


    #defining paste function
    def copy_select(self): #copy selected text to clipboard
            global data
            if self.txt_edit.selection_get():
                data=self.txt_edit.selection_get() #copy selected text to clipboard


    def select_all(self, event=None):
        self.txt_edit.tag_add('sel', '1.0', 'end')

        return "break"


    def change_colour(self, paint): 

        if paint == "red":
            self.txt_edit.configure(background="red")
        if paint == "blue":
            self.txt_edit.configure(background="blue")
        if paint == "green":
            self.txt_edit.configure(background="green")
        if paint == "violet":
           self.txt_edit.configure(background="violet")
        if paint == "yellow":
            self.txt_edit.configure(background="yellow")
        if paint == "orange":
            self.txt_edit.configure(background="orange")
        
        
    def change_font_colour(self, color): #defining function and selection of sub menu font color


        if color == "red":
            self.txt_edit.configure(foreground="red")
        if color == "blue":
            self.txt_edit.configure(foreground="blue")
        if color == "green":
            self.txt_edit.configure(foreground="green")
        if color == "violet":
           self.txt_edit.configure(foreground="violet")
        if color == "yellow":
            self.txt_edit.configure(foreground="yellow")
        if color == "orange":
            self.txt_edit.configure(foreground="orange")
        


    def change_color(self):
        self.colors = askcolor(title="Tkinter Color Chooser for Background")
        self.txt_edit.configure(bg= self.colors[1])

    def choose_color(self):
        self.colors = askcolor(title="Tkinter Color Chooser for Font")
        self.txt_edit.configure(fg= self.colors[1])


    def change_font(self, style): #defining function and selection of sub menu font style

        self.defont[0] = style    

        if style == "Century":
            self.txt_edit.configure(font = "Century")
        if style == "Arial":
            self.txt_edit.configure(font = "Arial")
        if style == "Algerian":
            self.txt_edit.configure(font = "Algerian") 
        if style == "Bauhaus 93":
            self.txt_edit.configure(font = "Bauhaus 93") #
        if style == "Times":
            self.txt_edit.configure(font = "Times") 
        if style == "Gothic":
            self.txt_edit.configure(font = "Gothic")
        if style == "Castellar":
            self.txt_edit.configure(font = "Castellar") 
        if style == "Garamond":
               self.txt_edit.configure(font = "Garamond") 
        if style == "Calibri":
            self.txt_edit.configure(font = "Calibri") 
    

    def change_font_size(self, dir): #font size is increased or decreased #defont[1] = dir

        if (dir == 'increase'):
            self.defont[1] = self.defont[1]+2 #increase font size 
        self.txt_edit.configure(font = self.defont)   #configure the font 

        if (dir == 'decrease'):
            self.defont[1] = self.defont[1]-2 #decrease font size
        self.txt_edit.configure(font = self.defont)   #configure the font 


    def change_font_special(self): #selection of sub menu for style
        if(self.r1_v.get()==1): #reading the value of r1_v 
            self.defont[2]='normal'
        elif(self.r1_v.get()==2):
            self.defont[2]='bold'
        elif(self.r1_v.get()==3):
            self.defont[2]='underline' 
        elif(self.r1_v.get()==4):
            self.defont[2]='italic'   
        self.txt_edit.config(font= self.defont) #configure the font 

     
    def display(self):
        print(self.txt_edit.get("1.0","end"))

    def clear(self):
        self.txt_edit.delete("1.0", "end")
        for self.widgets in self.txt_edit.winfo_children():
            self.widgets.destroy()

    def find(self):
    # remove tag 'found' from index 1 to END
        self.txt_edit.tag_remove('found', '1.0', END)
     

    # returns to widget currently in focus
        s = self.highlight.get()
     
        if (s):
            idx = '1.0'
            while 1:
            # searches for desired string from index 1
                idx = self.txt_edit.search(s, idx, nocase = 1,
                                   stopindex = END)
             
                if not idx: break
             
            # last index sum of current index and
            # length of text
                lastidx = '% s+% dc' % (idx, len(s))
             
 
            # overwrite 'Found' at idx
                self.txt_edit.tag_add('found', idx, lastidx)
                idx = lastidx
 
        # mark located string as red
         
            self.txt_edit.tag_configure('found', foreground ='red')
        self.highlight.focus_set()

    def findNreplace(self):
     
    # remove tag 'found' from index 1 to END
        self.txt_edit.tag_remove('found', '1.0', END)
     
    # returns to widget currently in focus
        s = self.highlight.get()
        r = self.highlight3.get()
     
        if (s and r):
            idx = '1.0'
            while 1:
            # searches for desired string from index 1
                idx =  self.txt_edit.search(s, idx, nocase = 1,
                        stopindex = END)
                print(idx)
                if not idx: break
             
            # last index sum of current index and
            # length of text
                lastidx = '% s+% dc' % (idx, len(s))
 
                self.txt_edit.delete(idx, lastidx)
                self.txt_edit.insert(idx, r)
 
                lastidx = '% s+% dc' % (idx, len(r))
             
            # overwrite 'Found' at idx
                self.txt_edit.tag_add('found', idx, lastidx)
                idx = lastidx
 
        # mark located string as red
            self.txt_edit.tag_configure('found', foreground ='green', background = 'yellow')
        self.highlight.focus_set() 

    def Creator(self):
        messagebox.showinfo("Creator", "Produced by:  Austine Malic and Jade Corpin.")


    def About(self):
        messagebox.showinfo("Description", 'MicroNote is an excellent tool for taking notes, composing essays, and creating simple documents where you can open, create, and save text files in a matter of seconds. It also supports a wide range of file types, such as.txt,.py,.db,.pdf, and.docx, guaranteeing that your papers are compatible with other programs. Additionally it allows for background customization and text color selection. It contains a letter count tool that allows you to keep track of the number of letters in your document, and it also offers a text editor where you may attach images. Whether you need to take quick notes or write a longer document, MicroNote is the perfect tool for the job.')
        messagebox.showinfo("showinfo", "Windows Textpad 11.2210.5.0 © 2023 BSIS-NS-2A. All rights reserved.")

    
    def count(self, value): # count letters - ingoing
        letters = self.txt_edit.get('1.0','end-1c') #the input string except the last line break
        breaks = letters.count(' ') # Number of line breaks ( except the last one )
        char_numbers = len(letters)-breaks # Number of chars user has entered  
        self.cl.configure(text = str(char_numbers)) # display number of chars 
        if(char_numbers > 10000): 
            self.txt_edit.delete('end-2c') # remove last char of text widget



if __name__ == "__main__":

    
    textpad = TextPad()
     
    textpad.txt_edit.bind('<KeyRelease>', textpad.count) # Key release event to call function.
     
    textpad.mainloop()