/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3453
 * Entry: 008e3453
 * Naming: address-based
 */


undefined4 FUN_008e3453(int param_1,int param_2,char param_3)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  iVar4 = 0;
  while( true ) {
    iVar3 = iVar2;
    if (iVar3 == 0) {
      return 0;
    }
    if ((iVar3 == param_2) || (param_3 != '\0')) break;
    cVar5 = FUN_008e3453(iVar3,param_2,0);
    if (cVar5 != '\0') {
      return 1;
    }
    iVar2 = *(int *)(iVar3 + 0x1c);
    iVar4 = iVar3;
  }
  FUN_008e3453(iVar3,param_2,1);
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 == 0) {
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined8 *)(iVar4 + 8) = *(undefined8 *)(param_2 + 8);
      return 1;
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
    dVar1 = *(double *)(param_2 + 8);
  }
  else {
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x20) = iVar2;
    }
    else {
      *(int *)(iVar4 + 0x1c) = iVar2;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    param_1 = *(int *)(param_2 + 0x18);
    dVar1 = *(double *)(param_1 + 0x28) + *(double *)(param_2 + 8);
  }
  *(double *)(param_1 + 8) = dVar1;
  return 1;
}


