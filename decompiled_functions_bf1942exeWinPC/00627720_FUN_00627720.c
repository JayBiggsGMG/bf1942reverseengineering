// Function: FUN_00627720
// Address: 00627720


int __thiscall FUN_00627720(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x12;
  }
  cVar1 = FUN_00627100(iVar3);
  if (cVar1 != '\0') {
    uVar2 = FUN_006271e0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return param_1;
}


