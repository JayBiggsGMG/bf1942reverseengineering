/*
 * Program: BF1942_r.exe
 * Function: FUN_008037c0
 * Entry: 008037c0
 * Naming: address-based
 */


int FUN_008037c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_8;
  
  iVar1 = param_1;
  iVar2 = FUN_007ff672();
  FUN_008034ec(iVar2 + 1,0);
  local_8 = 0;
  *(int *)(*(int *)(in_ECX + 8) + iVar2 * 4) = param_1;
  *(int *)(param_1 + 0xec) = iVar2;
  iVar3 = FUN_007ff691();
  if (iVar3 != 0) {
    param_1 = 0;
    do {
      FUN_008034ec(iVar2 + 1,0);
      iVar3 = *(int *)(param_1 + 4 + *(int *)(in_ECX + 0x18));
      if (local_8 == *(uint *)(iVar1 + 0xf8)) {
        *(int *)(iVar3 + iVar2 * 4) = iVar1;
      }
      else {
        *(undefined4 *)(iVar3 + iVar2 * 4) = 0;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 0x10;
      uVar4 = FUN_007ff691();
    } while (local_8 < uVar4);
  }
  return iVar2;
}


