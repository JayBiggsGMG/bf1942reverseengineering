// Original: atexit
// Cleaned: atexit
// Address: 0x08663EC4


/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (PTR___dso_handle_087123c8 != (undefined *)0x0) {
    uVar2 = *(undefined4 *)PTR___dso_handle_087123c8;
  }
  iVar1 = __cxa_atexit(__func,0,uVar2);
  return iVar1;
}

