/*
 * Program: Battlefield 1942
 * Function: XFSRefGetFilename
 * Entry: 00009a8c
 * Naming: semantic
 */


/* XFSRefGetFilename(XFSRef const*, char*, int) */

char * XFSRefGetFilename(XFSRef *param_1,char *param_2,int param_3)

{
  longlong lVar1;
  
  *param_2 = '\0';
  lVar1 = XFSRefGetFilenameAsCFString(param_1);
  if (lVar1 != 0) {
    _CFStringGetCString(lVar1,param_2,param_3,0);
    _CFRelease(lVar1);
  }
  return param_2;
}


