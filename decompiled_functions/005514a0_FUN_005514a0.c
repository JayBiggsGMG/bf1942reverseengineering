// Function: FUN_005514a0
// Address: 005514a0


void __thiscall FUN_005514a0(int param_1,undefined4 *param_2)

{
  int aiStack_20 [3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  aiStack_20[0] = (**(code **)(*(int *)(param_1 + 0x1e4) + 0x14))();
  aiStack_20[2] = *param_2;
  aiStack_20[0] = aiStack_20[0] + -1;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = 0;
  uStack_4 = 0;
  aiStack_20[1] = 0xffffffff;
  uStack_8 = 0;
  FUN_005507f0(aiStack_20);
  return;
}


