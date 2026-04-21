// Function: FUN_007c0750
// Address: 007c0750


void __fastcall FUN_007c0750(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_007bf300(param_2 + -4 >> 2,uVar1);
  }
  return;
}


