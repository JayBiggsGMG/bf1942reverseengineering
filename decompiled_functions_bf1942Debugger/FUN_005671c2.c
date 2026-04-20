/*
 * Program: BF1942_r.exe
 * Function: FUN_005671c2
 * Entry: 005671c2
 * Naming: address-based
 */


undefined4 FUN_005671c2(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  if (iVar1 == *(int *)(in_ECX + 0x20)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00566f33(iVar1 + 0xc,iVar1 + 0x28);
  }
  return uVar2;
}


