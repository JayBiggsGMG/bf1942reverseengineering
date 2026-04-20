/*
 * Program: BF1942_r.exe
 * Function: FUN_0082bf82
 * Entry: 0082bf82
 * Naming: address-based
 */


undefined4 FUN_0082bf82(undefined4 param_1)

{
  int in_ECX;
  undefined4 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float local_8;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x170);
  uVar1 = 0;
  local_8 = 1e+09;
  for (; puVar2 != *(undefined4 **)(in_ECX + 0x174); puVar2 = puVar2 + 1) {
    fVar3 = (float10)FUN_00831d75(param_1);
    if (fVar3 < (float10)local_8) {
      uVar1 = *puVar2;
      local_8 = (float)fVar3;
    }
  }
  return uVar1;
}


