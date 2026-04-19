// Function: FUN_007cf3a0
// Address: 007cf3a0


undefined4 FUN_007cf3a0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar3 = 0;
  while( true ) {
    iVar2 = iVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if ((iVar2 == param_2) || (param_3 != '\0')) break;
    cVar4 = FUN_007cf3a0(iVar2,param_2,0);
    if (cVar4 != '\0') {
      return 1;
    }
    iVar1 = *(int *)(iVar2 + 0x1c);
    iVar3 = iVar2;
  }
  FUN_007cf3a0(iVar2,param_2,1);
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x20) = iVar1;
    }
    else {
      *(int *)(iVar3 + 0x1c) = iVar1;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(double *)(*(int *)(param_2 + 0x18) + 8) =
         *(double *)(*(int *)(param_2 + 0x18) + 0x28) + *(double *)(param_2 + 8);
    return 1;
  }
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    return 1;
  }
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return 1;
}


