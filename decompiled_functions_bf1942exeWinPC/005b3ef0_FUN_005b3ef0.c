// Function: FUN_005b3ef0
// Address: 005b3ef0


int __thiscall FUN_005b3ef0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x98;
  }
  cVar1 = FUN_005adcb0(iVar3);
  if (cVar1 != '\0') {
    uVar2 = FUN_005b2f20(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return param_1;
}


