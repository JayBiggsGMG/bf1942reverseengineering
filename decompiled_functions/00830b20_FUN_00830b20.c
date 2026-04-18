// Function: FUN_00830b20
// Address: 00830b20


int __fastcall FUN_00830b20(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  while (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == param_2) {
      if (*(int *)(iVar1 + 0x10) == param_3) goto LAB_00830b57;
      iVar1 = *(int *)(iVar1 + 0x14);
    }
    else {
      if (*(int *)(iVar1 + 0xc) == param_3) goto LAB_00830b57;
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  }
  iVar1 = 0;
  if (param_2 == param_3) {
    return iVar1;
  }
LAB_00830b57:
  if (*(int *)(iVar1 + 4) == param_4) {
    return *(int *)(iVar1 + 8);
  }
  return *(int *)(iVar1 + 4);
}


