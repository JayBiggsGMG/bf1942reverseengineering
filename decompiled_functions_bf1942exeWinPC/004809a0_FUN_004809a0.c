// Function: FUN_004809a0
// Address: 004809a0


void __fastcall FUN_004809a0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < *param_1 + -1) {
    iVar1 = param_1[2];
    memmove((void *)(iVar1 * param_2 + param_1[5]),(void *)((param_2 + 1) * iVar1 + param_1[5]),
            ((*param_1 - param_2) + -1) * iVar1);
  }
  *param_1 = *param_1 + -1;
  return;
}


