// Function: FUN_005ad060
// Address: 005ad060


void __fastcall FUN_005ad060(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_009055c0;
  param_1[1] = &PTR_LAB_009055a8;
  param_1[2] = &PTR_LAB_00905598;
  param_1[3] = &PTR_LAB_00905570;
  param_1[4] = &PTR_LAB_00905554;
  param_1[5] = &PTR_LAB_00905544;
  param_1[6] = &PTR_LAB_00905530;
  param_1[7] = &PTR_LAB_00905518;
  param_1[8] = &PTR_LAB_00905508;
  if ((int *)param_1[0x50] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005ad0aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x50] + 4))();
    return;
  }
  return;
}


