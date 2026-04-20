/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8b6c
 * Entry: 008e8b6c
 * Naming: address-based
 */


undefined4
FUN_008e8b6c(undefined4 param_1,undefined4 param_2,int param_3,float param_4,float param_5,
            float param_6,float param_7)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = param_2;
  uVar1 = FUN_008e46cd(param_1);
  iVar2 = FUN_008e46ee(uVar1,uVar3);
  if (iVar2 == 0) {
    FUN_008e8728(param_1,param_3,param_4,param_5,param_6,param_7);
    if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
      FUN_008e8728(param_1,param_3,param_4,param_5,param_6,param_7);
    }
  }
  else {
    if (*(int *)(iVar2 + 0x4c) != param_3) {
      *(int *)(iVar2 + 0x4c) = param_3;
    }
    if (*(float *)(iVar2 + 0x50) != param_4) {
      *(float *)(iVar2 + 0x50) = param_4;
    }
    if (*(float *)(iVar2 + 0x54) != param_5) {
      *(float *)(iVar2 + 0x54) = param_5;
    }
    if (*(float *)(iVar2 + 0x58) != param_6) {
      *(float *)(iVar2 + 0x58) = param_6;
    }
    if (*(float *)(iVar2 + 0x5c) != param_7) {
      *(float *)(iVar2 + 0x5c) = param_7;
    }
    *(undefined1 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x84) = 0xffffffff;
    *(undefined1 *)(iVar2 + 0x60) = 1;
    if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
      FUN_008e8b6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return 1;
}


