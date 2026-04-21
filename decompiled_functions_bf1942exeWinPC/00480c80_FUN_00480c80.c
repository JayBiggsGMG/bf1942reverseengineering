// Function: FUN_00480c80
// Address: 00480c80


int __fastcall
FUN_00480c80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int local_4;
  
  local_4 = 1;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = param_1[2];
    if (param_5 == 0) {
      iVar1 = FUN_00480a40(param_2,iVar1 * param_4 + param_1[5],iVar1,param_3);
    }
    else {
      iVar1 = FUN_00480a90(param_2,iVar1 * param_4 + param_1[5],iVar1,param_3,&local_4);
    }
    if ((iVar1 != 0) && (local_4 != 0)) {
      return (iVar1 - param_1[5]) / param_1[2];
    }
  }
  return -1;
}


