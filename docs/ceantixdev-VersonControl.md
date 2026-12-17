## COS119-O – Version Control & Markdown

- **ceantixdev**
- **Date: December 15, 2026**
- **Due Date: [Enter the original assignment due date from FSO]**

This paper addresses some of the topic matter covered in research and activity this week. It serves as a reference for using the terminal, Git, and GitHub while developing my C++ Simple Task Manager.

## Topic: Terminal

Professional developers use Terminal daily. It's essential to understand some fundamental commands to use the application.

**1. Using Terminal, there are essential commands to know.**

These commands use Bash syntax, such as Git Bash on Windows or a compatible terminal on macOS.

- `clear`: Clear the screen.
- `pwd`: Print the current working directory.
- `ls`: List files and folders.
- `ls -a`: List files and folders, including hidden files.
- `ls -lah`: List all files and folders in long format with human-readable file sizes.
- `cd foldername`: Change to the specified directory.
- `cd /`: Change to the root directory (the Git Bash root on Windows).
- `cd ~`: Change to the user home directory.
- `cd ..`: Go up one folder level.
- `cd ../..`: Go up two folder levels.
- `cd ~/Desktop`: Change to the Desktop folder, assuming it is in the home directory. If the Desktop is redirected, use its actual path instead.

**2. Using Terminal...**

**Folder Drop:** Try typing `cd` followed by a space, and then drag a folder into Terminal and press Return.

After typing cd followed by a space and dragging a folder into the terminal, the folder's path was automatically entered. Pressing Enter changed the working directory to that folder. I confirmed the new location using the pwd command. This makes navigating to folders easier because I do not have to manually enter long file paths.


## Topic: Version Control & Git

Version control, also known as revision control, records changes to a file or set of files over time so that you can recall specific versions later. In this class, we are learning Git.

**1. There are three types of version control.**

- **Local version control:** File revisions are recorded on one computer. This makes it possible to recover previous versions, but sharing changes and collaborating with other developers is more difficult.
- **Centralized version control:** A shared server stores the project's revision history. Developers connect to the server to obtain files and submit changes. If the server becomes unavailable, some version control operations may be interrupted.
- **Distributed version control:** Developers normally have a local copy of the repository and its history. They can create commits and branches without a network connection, then synchronize their work with a remote repository. Git is an example of this type of version control.

**2. Using Terminal, there are also essential Git commands to know.**

- `git clone https://github.com/USERNAME/REPOSITORY.git`: Clone a remote repository to the local computer.
- `git config --global user.name "Your Name or Alias"`: Set the default author name for Git commits.
- `git config --global user.email "YOUR_GITHUB_NOREPLY_EMAIL"`: Set the default author email. Replace the example with the actual GitHub-provided no-reply address to keep a personal email address private.
- `git status`: Show the current branch, working directory changes, and staging area status.
- `git add .`: Stage new, modified, and deleted files under the current directory for the next commit. Use `git add filename` to stage only a specific file.
- `git commit -m "Describe the changes"`: Create a commit containing the staged changes with a meaningful message.
- `git log`: Display the commit history.
- `git help`: Display Git's help screen. Use `git help <command>` for help with an individual command.

**3. Connecting to GitHub using Terminal.**

To connect to GitHub using HTTPS, I would follow these steps:

1. Install Git and open Git Bash or another compatible terminal.
2. Configure my Git author name and GitHub no-reply email address using `git config`.
3. Open my repository on GitHub, select **Code**, choose **HTTPS**, and copy the repository URL.
4. Navigate to the local folder where I want to store the project.
5. Clone the repository using the following command:

   ```bash
   git clone https://github.com/ceantixdev/COS1-Project.git
   cd COS1-Project
   git remote -v
   git switch dev
   git status
   ```

6. Make changes to the project on the `dev` branch, stage the files, and commit them. For example, I can stage the documentation file and push the commit using:

   ```bash
   git add docs/ceantixdev-VersionControl.md
   git commit -m "Update version control documentation"
   git push origin dev
   ```

7. If GitHub requires authentication, I can sign in through Git Credential Manager's browser prompt or use a personal access token instead of my account password if prompted for credentials. I should never put a token or password in source code, documentation, or a repository URL.
8. When my changes are ready, I can create a pull request on GitHub to review and merge `dev` into `main`.

HTTPS lets me exchange changes with GitHub over an encrypted connection. Git manages the local history, while GitHub hosts the remote repository and provides collaboration tools.

**4. Using .gitignore and Why it's Important**

Most repositories contain a `.gitignore` file.

- **What is the purpose of this file?**

  A `.gitignore` file contains patterns that tell Git which untracked files and folders should be excluded from version control. It helps keep unnecessary temporary files, build output, and local settings out of the repository. It does not automatically stop tracking files that have already been committed.

- **What is the .DS_Store file and why would you want to ignore it?**

  `.DS_Store` is a hidden file that macOS Finder creates to store folder display preferences. It is not part of the application's source code, so ignoring it keeps the repository free of unnecessary operating system metadata.

- **What other file or folder would you want to add to a .gitignore file and why?**

  I would ignore the `.vs/` folder in my C++ project because Visual Studio uses it for local workspace settings and caches. These files can be recreated and do not need to be shared. Generated build outputs can also be ignored, while source files and the required Visual Studio project and solution files should remain tracked.

# Reference Links

**Research Summary:** The Pro Git book and GitHub Docs are useful references because they explain the difference between version control systems and show how to clone, commit, and push changes. The terminal documentation is also useful as a quick reference when navigating folders. These resources support the development workflow for my Simple Task Manager.

**Terminal Commands**

- [GNU Coreutils Manual](https://www.gnu.org/software/coreutils/manual/html_node/)
- [GNU Bash Reference Manual](https://www.gnu.org/software/bash/manual/html_node/)

**Three Types of Version Control**

- [Pro Git – About Version Control](https://git-scm.com/book/en/v2/Getting-Started-About-Version-Control)

**Git Commands**

- [Git Reference Manual](https://git-scm.com/docs)

**Connecting to GitHub using Terminal**

- [GitHub Docs – Cloning a Repository](https://docs.github.com/en/repositories/creating-and-managing-repositories/cloning-a-repository)
- [GitHub Docs – About Authentication](https://docs.github.com/en/authentication/keeping-your-account-and-data-secure/about-authentication-to-github)
- [GitHub Docs – Email Addresses](https://docs.github.com/en/account-and-profile/reference/email-addresses-reference)

**Using .gitignore and Why it's Important**

- [GitHub Docs – Ignoring Files](https://docs.github.com/en/get-started/git-basics/ignoring-files)
- [GitHub – Visual Studio .gitignore Template](https://github.com/github/gitignore/blob/main/VisualStudio.gitignore)
