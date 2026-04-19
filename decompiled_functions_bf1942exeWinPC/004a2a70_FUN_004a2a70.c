// Function: FUN_004a2a70
// Address: 004a2a70


void __thiscall FUN_004a2a70(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = FUN_004a2ac0(param_3);
  if ((iVar1 != *(int *)(param_1 + 4)) && (*(uint *)(iVar1 + 0xc) <= *param_3)) {
    *param_2 = iVar1;
    return;
  }
  *param_2 = *(int *)(param_1 + 4);
  return;
}


