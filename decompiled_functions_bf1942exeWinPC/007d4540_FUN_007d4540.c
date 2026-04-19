// Function: FUN_007d4540
// Address: 007d4540


undefined4 __thiscall
FUN_007d4540(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x54) == 0) ||
     ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) <= param_2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4);
  }
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 8);
    if (iVar4 != *(int *)(iVar3 + 0xc)) {
      while (iVar2 != param_3) {
        iVar4 = iVar4 + 4;
        iVar2 = iVar2 + 1;
        if (iVar4 == *(int *)(iVar3 + 0xc)) {
          return 1;
        }
      }
      iVar3 = FUN_0045baf0(0x88);
      uVar1 = param_8;
      if (iVar3 == 0) {
        param_8 = 0;
      }
      else {
        param_8 = FUN_007cf6e0(param_4,param_5,param_6,param_7,param_8);
      }
      FUN_00831640(iVar4,1,&param_8);
      if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
        FUN_007d4540(param_2,param_3,param_4,param_5,param_6,param_7,uVar1);
      }
    }
  }
  return 1;
}


