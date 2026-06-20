## Type of features 

1. fundamentals
2. esscential
3. Advance


# 1. Fundamental Features
 1. project name: This will contain project name which will be use for different root names.
 2. root: This will location from where we have to start. 
 This will have the following values.

    1. Main (This is root folder of os)
    2.   . (for current file directory)
    3. Home (This will stander location created by this app for saving different projects)
3. directories:: Hare user will define the main project directory like this.


```xml

project:
    name: FileScanner
    version: 1.0

root: Home

directories:
    - name: src
      files:
        - main.cpp
        - app.py
    
      directories:
        - name: core
          files:
            - hidden.cpp
    
    - name: include
      files:
        - app.cpp
    
```




 