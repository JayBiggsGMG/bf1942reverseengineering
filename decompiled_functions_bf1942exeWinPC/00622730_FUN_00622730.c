// Function: FUN_00622730
// Address: 00622730


void FUN_00622730(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00622250(param_1);
  *piVar1 = *piVar1 - param_2;
  piVar1[1] = piVar1[1] + -1;
  return;
}


