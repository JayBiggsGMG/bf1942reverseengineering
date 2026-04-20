/*
 * Program: BF1942_r.exe
 * Function: FUN_00800787
 * Entry: 00800787
 * Naming: address-based
 */


undefined4 FUN_00800787(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float local_8;
  
  puVar2 = *(undefined4 **)(in_ECX + 8);
  uVar1 = 0;
  local_8 = -1.0;
  for (; puVar2 != *(undefined4 **)(in_ECX + 0xc); puVar2 = puVar2 + 1) {
    fVar3 = (float10)(**(code **)(*(int *)*puVar2 + 0x58))(param_1,param_2);
    if ((float10)local_8 < fVar3) {
      uVar1 = *puVar2;
      local_8 = (float)fVar3;
    }
  }
  return uVar1;
}


