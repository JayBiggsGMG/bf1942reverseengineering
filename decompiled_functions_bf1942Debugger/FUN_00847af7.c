/*
 * Program: BF1942_r.exe
 * Function: FUN_00847af7
 * Entry: 00847af7
 * Naming: address-based
 */


undefined4 FUN_00847af7(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *param_1;
  if ((-1 < (int)uVar1) && (uVar2 = FUN_008477ad(), uVar1 < uVar2)) {
    *param_1 = uVar1 + 1;
    return *(undefined4 *)(*(int *)(in_ECX + 0x48) + -4 + (uVar1 + 1) * 4);
  }
  *param_1 = 0xffffffff;
  return 0;
}


