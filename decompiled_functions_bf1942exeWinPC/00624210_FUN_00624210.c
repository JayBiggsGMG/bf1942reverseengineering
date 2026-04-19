// Function: FUN_00624210
// Address: 00624210


int __fastcall FUN_00624210(int param_1)

{
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00624140((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  return param_1;
}


