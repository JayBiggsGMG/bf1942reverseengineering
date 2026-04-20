/*
 * Program: BF1942_r.exe
 * Function: FUN_005777ad
 * Entry: 005777ad
 * Naming: address-based
 */


void FUN_005777ad(int param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0057554d(param_1);
  param_1 = *(undefined4 *)(iVar2 + 0x48);
  if ((*(byte *)(iVar2 + 5) & 2) == 0) {
    FUN_0057714b(&param_1);
    bVar1 = *(byte *)(iVar2 + 4);
  }
  else {
    FUN_0057714b(&param_1);
    bVar1 = *(byte *)(iVar2 + 4);
  }
  if ((bVar1 & 8) != 0) {
    param_1 = *(undefined4 *)(iVar2 + 0x48);
    FUN_0057714b(&param_1);
  }
  return;
}


