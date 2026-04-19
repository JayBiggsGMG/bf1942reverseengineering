// Function: FUN_00480bd0
// Address: 00480bd0


void __fastcall FUN_00480bd0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[2] * param_2 + param_1[5]);
  }
  if (param_2 < *param_1 + -1) {
    iVar1 = param_1[2];
    memmove((void *)(iVar1 * param_2 + param_1[5]),(void *)((param_2 + 1) * iVar1 + param_1[5]),
            ((*param_1 - param_2) + -1) * iVar1);
  }
  *param_1 = *param_1 + -1;
  return;
}


