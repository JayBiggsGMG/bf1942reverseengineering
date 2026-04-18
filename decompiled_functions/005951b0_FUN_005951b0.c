// Function: FUN_005951b0
// Address: 005951b0


void __thiscall FUN_005951b0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00595210(param_3);
  if (iVar1 != *(int *)(param_1 + 4)) {
    bVar2 = *param_3 < *(uint *)(iVar1 + 0xc);
    if (*param_3 == *(uint *)(iVar1 + 0xc)) {
      bVar2 = param_3[1] < *(uint *)(iVar1 + 0x10);
    }
    if (!bVar2) {
      *param_2 = iVar1;
      return;
    }
  }
  *param_2 = *(int *)(param_1 + 4);
  return;
}


