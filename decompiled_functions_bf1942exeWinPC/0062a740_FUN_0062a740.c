// Function: FUN_0062a740
// Address: 0062a740


void __fastcall FUN_0062a740(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00916738;
  param_1[1] = &PTR_LAB_00916720;
  param_1[2] = &PTR_LAB_00916710;
  param_1[3] = &PTR_LAB_009166e8;
  param_1[4] = &PTR_LAB_009166cc;
  param_1[5] = &PTR_LAB_009166bc;
  param_1[6] = &PTR_LAB_009166a8;
  param_1[7] = &PTR_LAB_00916690;
  param_1[8] = &PTR_LAB_00916680;
  FUN_00622730(param_1[9] + 0x48,0x148);
  (**(code **)(*DAT_009a9468 + 0x2c))(param_1);
  (**(code **)(*(int *)param_1[9] + 0xb8))(param_1);
  (**(code **)(*(int *)param_1[9] + 4))();
  FUN_0062a5f0();
  return;
}


