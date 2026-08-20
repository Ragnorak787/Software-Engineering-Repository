# Software-Engineering-Repository
This Repository has my projects from my software engineering course

Project Overview  
The program I created tracks items purchased from Corner Grocer. Corner Grocer has text files that are produced daily listing the items that shoppers bought. They wanted a program that would keep track of how many times each item showed up in those text documents. Then they could use that information to rearrange their produce shelf to be more convenient. My program takes an input file and tallies the number of occurrences of each item by storing those values in a map. The program offers a menu‑driven interface for the user to: 
Search for a particular item’s frequency  

Print the frequency of all items  

Print a histogram of the items frequencies  

Exit program  
It also automatically generates a backup file (“frequency.dat”) of all item–frequency key‑value pairs. 

An example of my code related to this question is: 

++itemFrequency[ item ];  
This line illustrates how the items’ tally is incremented while reading through the file. 

What I Did Well  
I designed my code with good object‑oriented programming practices using my own GroceryTracker class. 
Constructor initializes member variables  
Each member function has its own purpose  
Separate functions handle file loading, tracking frequencies, printing to the backup file, and printing normal output 

My program clears improper input from the buffer during menu selection. For example:  

cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');  
Menu loop handles incorrect input gracefully.  

Names of functions, variables, and comments follow industry best practices. 

Areas of Improvement  
There are some aspects of my code that could be improved to be faster, more secure, and easier to understand: 

Normalize user input  
Searching for items is case‑sensitive.  Automatically lowercase user input so they can search for items without worrying about proper formatting. 

Add error checking  
I check to make sure my files open with ifstream, but I could also check that: 
The file isn’t empty  
The data isn’t corrupt/can be read correctly  
Errors give more informative messages  

Consider std::unordered_ map over std::map  
The map uses trees to sort data.  Looking up elements is faster if the data is hashed (unordered map). Considering code readability, this might be better for large amounts of data. 

Modularize main()  
Breaking down the switch statement into individual functions would allow others to add to my menu options rather than needing them to rewrite my code. 

Account for user error  
I do not work with private user data in this program. However, it would be smart to make sure my file paths are correct and sanitize user input. 

The most challenging part of this program was 

The map functionality and printing the histogram.  Accessing the map requires very specific syntax.  Ensuring the histogram lines printed correctly required logic because each line can be a different length. 

I overcame this difficulty by  
Going over the map section in zyBooks  
Loading the data first, then printing just the frequencies, and finally adding the histogram allowed me to debug in chunks 
Using very simple text files to test my code 

References I used that were not supplied by the course instructor 
I consulted the following resources while working on this project: 
zyBooks (maps, classes, file IO)  

cppreference.  com  

Visual Studio debugger  

Peers in this course  

How these resources will help me with future Projects 
I will have all of these resources as I continue my coursework. 

Skills Learned From This Program That I Can Transfer to Workplace 
Object-oriented design  

File I/O  

Maps  

Sanitizing user input  

Handling errors  

Menu‑driven formatting  

Readability/readable code  
