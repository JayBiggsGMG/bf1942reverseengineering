/*
 * Program: BF1942_r.exe
 * Function: FUN_00800ed4
 * Entry: 00800ed4
 * Naming: address-based
 */


int FUN_00800ed4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  if (((int)param_1 < 0) || (uVar1 = FUN_007ff672(), uVar1 <= param_1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 * 4 + *(int *)(in_ECX + 8));
    uVar1 = *(uint *)(iVar3 + 0xf8);
    if ((-1 < (int)uVar1) && (uVar2 = FUN_007ff691(), uVar1 < uVar2)) {
      *(undefined4 *)(param_1 * 4 + *(int *)(uVar1 * 0x10 + 4 + *(int *)(in_ECX + 0x18))) = 0;
    }
  }
  return iVar3;
}


