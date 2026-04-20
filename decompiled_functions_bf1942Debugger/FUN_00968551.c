/*
 * Program: BF1942_r.exe
 * Function: FUN_00968551
 * Entry: 00968551
 * Naming: address-based
 */


bool FUN_00968551(int param_1)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  
  if (param_1 == 0) {
    bVar2 = false;
  }
  else {
    if (*(int *)(in_ECX + 0x20) < 0) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    bVar2 = iVar1 == *(int *)(in_ECX + 0x1c);
  }
  return bVar2;
}


