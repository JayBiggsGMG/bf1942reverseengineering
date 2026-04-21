/*
 * Program: Battlefield 1942
 * Function: XFSRefGetFSRef
 * Entry: 00009af8
 * Naming: semantic
 */


/* XFSRefGetFSRef(XFSRef const*, FSRef*) */

void XFSRefGetFSRef(XFSRef *param_1,FSRef *param_2)

{
  _FSMakeFSRefUnicode((longlong)(int)param_1,*(undefined2 *)(param_1 + 0x50),
                      (longlong)(int)param_1 + 0x52,0xffff,param_2);
  return;
}


