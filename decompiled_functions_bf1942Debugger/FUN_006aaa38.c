/*
 * Program: BF1942_r.exe
 * Function: FUN_006aaa38
 * Entry: 006aaa38
 * Naming: address-based
 */


void FUN_006aaa38(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xfd) != '\0') {
    FUN_006aa75d();
  }
  (**(code **)(*in_ECX + 0x18))(0xd);
  iVar1 = in_ECX[0x35];
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    in_ECX[0x35] = 0;
  }
  iVar1 = in_ECX[0x3e];
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    in_ECX[0x3e] = 0;
  }
  piVar2 = (int *)in_ECX[0x37];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x40))(1);
    in_ECX[0x37] = 0;
  }
  in_ECX[0x36] = 0;
  iVar1 = in_ECX[0x2f];
  if (iVar1 != 0) {
    FUN_00731800();
    thunk_FUN_00494f3a(iVar1);
    in_ECX[0x2f] = 0;
  }
  return;
}


