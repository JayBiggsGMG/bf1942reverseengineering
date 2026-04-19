// Function: FUN_00671290
// Address: 00671290


undefined4 __thiscall FUN_00671290(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  uint *local_4;
  
  puVar1 = (uint *)param_1[0x15];
  if ((uint *)param_1[0x14] != puVar1) {
    local_4 = param_1;
    uVar2 = FUN_00670b20(param_2);
    local_4 = (uint *)((ulonglong)uVar2 >> 0x20);
    do {
      if (*local_4 == (uint)uVar2) {
        FUN_00671050(&param_2,&local_4);
        return 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 != puVar1);
  }
  return 0;
}


