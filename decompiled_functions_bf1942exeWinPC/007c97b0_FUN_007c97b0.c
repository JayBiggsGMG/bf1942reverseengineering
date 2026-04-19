// Function: FUN_007c97b0
// Address: 007c97b0


int __thiscall FUN_007c97b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
  }
  cVar1 = FUN_0071bbe0(iVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_007c9800(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return param_1;
}


