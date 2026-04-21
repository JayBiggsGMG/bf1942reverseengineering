// Function: FUN_00722bf0
// Address: 00722bf0


undefined4 __thiscall FUN_00722bf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float local_8;
  undefined4 local_4;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  local_4 = 0;
  local_8 = -1.0;
  uVar1 = 0;
  if (puVar2 != *(undefined4 **)(param_1 + 0xc)) {
    do {
      fVar3 = (float10)(**(code **)(*(int *)*puVar2 + 0x58))(param_2,param_3);
      if ((float10)local_8 < fVar3) {
        local_4 = *puVar2;
        local_8 = (float)fVar3;
      }
      puVar2 = puVar2 + 1;
      uVar1 = local_4;
    } while (puVar2 != *(undefined4 **)(param_1 + 0xc));
  }
  return uVar1;
}


