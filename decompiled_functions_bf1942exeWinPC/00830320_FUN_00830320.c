// Function: FUN_00830320
// Address: 00830320


undefined4 __fastcall FUN_00830320(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))();
  }
  if (*param_1 == 6) {
    FUN_008350f0();
  }
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[10];
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if ((code *)param_1[0xe] != (code *)0x0) {
    iVar1 = (*(code *)param_1[0xe])(0);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = iVar1;
  }
  (**(code **)(param_2 + 0x24))();
  (**(code **)(param_2 + 0x24))();
  (**(code **)(param_2 + 0x24))();
  return 0;
}


