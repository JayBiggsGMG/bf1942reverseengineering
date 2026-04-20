/*
 * Program: BF1942_r.exe
 * Function: FUN_0094be98
 * Entry: 0094be98
 * Naming: address-based
 */


bool FUN_0094be98(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1;
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x5d) & 8) == 0) goto LAB_0094bec4;
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) != 0x300) goto LAB_0094bec4;
  bVar3 = false;
LAB_0094bec4:
  FUN_0093e43d(param_1,&param_1,4);
  if (bVar3) {
    iVar2 = FUN_0094be48(&param_1);
    bVar3 = iVar2 != *(int *)(iVar1 + 0x100);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


