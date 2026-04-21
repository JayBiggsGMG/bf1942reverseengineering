// Function: FUN_00476560
// Address: 00476560


void __fastcall FUN_00476560(int param_1)

{
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00957a98;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_00957aac;
  *(undefined **)(param_1 + 0xb30) = &DAT_00957ac0;
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  FUN_00475370();
  return;
}


