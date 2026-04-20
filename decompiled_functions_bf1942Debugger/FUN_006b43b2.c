/*
 * Program: BF1942_r.exe
 * Function: FUN_006b43b2
 * Entry: 006b43b2
 * Naming: address-based
 */


int FUN_006b43b2(short param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = thunk_FUN_004284dc();
  if ((uint)(int)param_1 < uVar1) {
    iVar2 = param_1 * 0x1c + *(int *)(in_ECX + 4);
  }
  else {
    iVar2 = in_ECX + 0x10;
  }
  return iVar2;
}


