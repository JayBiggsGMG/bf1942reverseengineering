// Function: FUN_0044c360
// Address: 0044c360


int __thiscall FUN_0044c360(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x1c;
  }
  cVar1 = FUN_0040d0b0(iVar3);
  if (cVar1 != '\0') {
    uVar2 = FUN_0040e400(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return param_1;
}


