/*
 * Program: BF1942_r.exe
 * Function: FUN_007518d5
 * Entry: 007518d5
 * Naming: address-based
 */


void FUN_007518d5(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  undefined4 in_stack_0000004c;
  int *in_stack_00000050;
  int local_10 [3];
  
  piVar1 = in_stack_00000050;
  if (((float)in_ECX[4] != 0.0) &&
     (cVar2 = (**(code **)(*in_stack_00000050 + 0x50))(), cVar2 == '\0')) {
    return;
  }
  local_10[0] = *param_1;
  local_10[1] = 0;
  local_10[2] = param_1[1];
  thunk_FUN_0042aa27();
  thunk_FUN_0042aac1(&stack0x0000000c);
  FUN_00576dd8(local_10);
  in_ECX[6] = local_10[2];
  in_ECX[7] = local_10[0];
  FUN_0070d050();
  (**(code **)(*in_ECX + 0x14))(param_2,in_stack_0000004c,piVar1);
  return;
}


