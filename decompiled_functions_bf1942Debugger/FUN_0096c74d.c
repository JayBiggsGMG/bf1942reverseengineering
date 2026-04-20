/*
 * Program: BF1942_r.exe
 * Function: FUN_0096c74d
 * Entry: 0096c74d
 * Naming: address-based
 */


int FUN_0096c74d(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint in_ECX;
  undefined4 in_EDX;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(param_7 + 0x20))(4);
  if (iVar1 == 0) {
    return -4;
  }
  iVar2 = FUN_0096c348(param_1,in_ECX,0x101,&DAT_00bcc038,&DAT_00bcc0b8,param_4,param_6,&local_8,
                       iVar1);
  if (iVar2 == 0) {
    if (*param_2 == 0) goto LAB_0096c82b;
    iVar2 = FUN_0096c348(param_1 + in_ECX * 4,in_EDX,0,&DAT_00bcc138,&DAT_00bcc1b0,param_5,param_6,
                         &local_8,iVar1);
    if (iVar2 == 0) {
      if ((*param_3 != 0) || (in_ECX < 0x102)) {
        iVar2 = 0;
        goto LAB_0096c837;
      }
LAB_0096c80f:
      *(char **)(param_7 + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar2 == -3) {
        *(char **)(param_7 + 0x18) = "oversubscribed distance tree";
        goto LAB_0096c837;
      }
      if (iVar2 != -5) {
        if (iVar2 == -4) goto LAB_0096c837;
        goto LAB_0096c80f;
      }
      *(char **)(param_7 + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_7 + 0x18) = "oversubscribed literal/length tree";
      goto LAB_0096c837;
    }
    if (iVar2 == -4) goto LAB_0096c837;
LAB_0096c82b:
    *(char **)(param_7 + 0x18) = "incomplete literal/length tree";
  }
  iVar2 = -3;
LAB_0096c837:
  (**(code **)(param_7 + 0x24))();
  return iVar2;
}


