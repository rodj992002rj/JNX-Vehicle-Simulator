# Instructions

Update this document where indicated [look for the brackets!]. Replace text inside the brackets with your own information. For example: Course Name should be the name of this course, and not the generic words "Course Name".

<br>

## Project & Portfolio 1 (COS1)

- **Roderick Jenkins**
- **November 30, 2026**

This paper addresses some of the topic matter covered in research and activity this week. Be sure to include reference links below to the research and information you used to complete this assignment.

## Topic: Terminal

Professional developers use Terminal daily. It's essential to understand some fundamental commands to use the application.

Update the information below to demonstrate your knowledge on this topic.

**1. Using Terminal, there are essential commands to know.**

List the correct Terminal commands to do the actions listed below. Replace **CMD** with the correct command sequence. You can keep or enhance the brief description.

**The last bullet provides an example**.

- `clear`: Clear the screen
- `pwd`: Print the working directory
- `ls`: List files and folders
- `ls -a`: List files and folders, including hidden files
- `ls -lah`: List all files and folders in human-readable form
- `cd foldername`: Change directory
- `cd /`: Change to the root directory
- `cd ~`: Change to the user's home directory
- `cd ..`: Go up one folder level
- `cd ../..`: Go up two folder levels
- `cd ~/Desktop`: Change directory to my desktop
**2. Using Terminal...**

**Folder Drop:** Try typing "cd" followed by a space, and then drag a folder into terminal and press return. Test this out and describe your results below.

I typed the `cd` command followed by a space and dragged my JNX Vehicle Simulator docs folder into Git Bash. The terminal automatically entered the folder path. After pressing Enter, I successfully changed to that directory. I then used the `pwd` command to verify my current working directory. This exercise taught me how to navigate to a folder without manually typing the entire path.

## Topic: Version Control & Git

Version control, also known as revision control, records changes to a file or set of files over time so that you can recall specific versions later. In this class, we are learning Git. Update the information below where indicated.

**1. There are three types of version control.**

1. **Local Version Control (LVCS):** Stores file changes and previous versions on a developer's local computer. It allows the developer to recover earlier versions but does not easily support collaboration.

2. **Centralized Version Control (CVCS):** Uses a central server to store files and track changes. Multiple developers can access the same repository and collaborate. An example is Subversion (SVN).

3. **Distributed Version Control (DVCS):** Allows each developer to have a local copy of the repository and its version history. Developers can work locally and share their changes with a remote repository. Git is an example of distributed version control.

**2. Using Terminal, there are also essential Git commands to know.**

List the correct Git commands to do the actions listed below in Terminal. Replace CMD with the correct command and keep or enhance the brief description.
- `git clone <repository-url>`: Clone a repository
- `git config --global user.name "Your Name"`: Set up a global username
- `git config --global user.email "your-email@example.com"`: Set up a global email address
- `git status`: Show the current state of the working directory and staging area
- `git add .`: Stage modified and new files for the next commit
- `git commit -m "Commit message"`: Create a commit with a descriptive message
- `git log`: Show the commit history
- `git help`: Display Git's help screen

**3. Connecting to GitHub using Terminal.**
HTTPS is the the correct way to connect to GitHub in this course. Describe how you connect to GitHub from Terminal using this protocol. What steps do you take?

To connect to a GitHub repository using HTTPS, I follow these steps:

1. Sign in to my GitHub account and open my repository.
2. Click the green Code button and select HTTPS.
3. Copy the HTTPS repository URL.
4. Open Git Bash and navigate to the folder where I want to store my project.
5. Use the `git clone` command followed by the repository URL to create a local copy.
6. Use the `cd` command to enter the repository.
7. Use `git remote -v` to verify the connection to GitHub.
8. Use `git pull` to retrieve changes and `git push` to upload my local commits.
9. If authentication is required, use Git Credential Manager to securely sign in to GitHub.

Using HTTPS allows me to securely transfer files and synchronize changes between my local repository and GitHub.

**4. Using .gitignore and Why it's Important**  
Most repositories contain a .gitignore file.

- What is the purpose of this file?
  <br>
  The `.gitignore` file tells Git which untracked files and folders should be excluded from version control. It helps keep the repository clean by preventing unnecessary files, temporary files, build outputs, and sensitive information from being accidentally committed to GitHub.

- What is the "**.DS_Store**" file and why would you want to ignore it?
  <br>
  The `.DS_Store` file is automatically created by macOS to store folder display preferences and other Finder information. It is not needed for the development or functionality of my application. Ignoring this file helps prevent unnecessary operating system files from being included in the repository.

- What other file or folder would you want to add to a .gitignore file and why?
  <br>
 I would add the `.vs/` folder to my `.gitignore` file because Visual Studio uses it to store local settings, cache files, and temporary development information. These files are not necessary for other developers to build my C++ project. I would also ignore generated build output folders such as `x64/`, `Debug/`, and `Release/` to prevent unnecessary files from increasing the size of my repository.

<br>

# Reference Links

Replace the example references below with your own links and recommended resources. It is acceptable to provide multiple links for a single topic and to use material provided to you in this class. You are encouraged to link to your own independent research as well.

The most helpful resources this week were the official Git documentation, GitHub documentation, and the Bash reference manual. These resources helped me understand terminal commands, the different types of version control, and how to manage a GitHub repository. Practicing these commands with my JNX Vehicle Simulator project also helped me better understand staging, committing, and pushing changes through Git Bash.

**Terminal Commands**  
  
[GNU Bash Reference Manual](https://www.gnu.org/software/bash/manual/bash.html)

**Three Types of Version Control**  
[Pro Git - About Version Control](https://git-scm.com/book/en/v1/Getting-Started)

**Git Commands**  
[Git User Manual](https://git-scm.com/docs/user-manual.html)

**Connecting to GitHub using Terminal**  
[GitHub - About Remote Repositories](https://docs.github.com/en/get-started/git-basics/about-remote-repositories)

**Using .gitignore and Why it's Important**  
[Git - gitignore Documentation](https://git-scm.com/docs/gitignore)