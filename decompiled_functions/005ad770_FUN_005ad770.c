// Function: FUN_005ad770
// Address: 005ad770


void __fastcall FUN_005ad770(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00905708;
  param_1[1] = &PTR_LAB_009056f4;
  param_1[2] = &PTR_LAB_009056e4;
  param_1[3] = &PTR_LAB_009056bc;
  param_1[4] = &PTR_LAB_009056a0;
  param_1[5] = &PTR_LAB_00905690;
  param_1[6] = &PTR_LAB_0090567c;
  param_1[7] = &PTR_LAB_00905664;
  param_1[8] = &PTR_LAB_00905654;
  param_1[0x51] = &PTR_LAB_00905640;
  FUN_00622730(param_1[9] + 0x48,0x148);
  (**(code **)(*DAT_009a9468 + 0x2c))(param_1);
  (**(code **)(*(int *)param_1[9] + 0xb8))(param_1);
  (**(code **)(*(int *)param_1[9] + 4))();
  FUN_005ad060();
  return;
}


