/*
 * Program: Battlefield 1942
 * Function: XFSRefGetFilenameAsCFString
 * Entry: 00009a50
 * Naming: semantic
 */


/* XFSRefGetFilenameAsCFString(XFSRef const*) */

void XFSRefGetFilenameAsCFString(XFSRef *param_1)

{
  _CFStringCreateWithCharacters
            (*(undefined4 *)PTR_DAT_00951758,(longlong)(int)param_1 + 0x52,
             *(undefined2 *)(param_1 + 0x50));
  return;
}


