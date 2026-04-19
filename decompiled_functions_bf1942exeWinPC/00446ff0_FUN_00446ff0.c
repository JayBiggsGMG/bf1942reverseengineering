// Function: FUN_00446ff0
// Address: 00446ff0


void __thiscall FUN_00446ff0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x3ee) == '\0') {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xa29);
  }
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*DAT_0095f8d4 + 0x24))(**(undefined4 **)(param_1 + 0x228));
    FUN_0046eb80(*(undefined4 *)(param_1 + 0x184),param_2,param_3,uVar2);
  }
  if (*(char *)(param_1 + 0x3ec) != '\0') {
    if (*(char *)(param_1 + 0x3ee) == '\0') {
      cVar1 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
    }
    else {
      cVar1 = *(char *)(param_1 + 0xa29);
    }
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*DAT_0095f8d4 + 0x24))(**(undefined4 **)(param_1 + 0x228));
      if (iVar3 != 0) {
        (**(code **)(*DAT_00a896e8 + 0x10))(iVar3);
        (**(code **)(*DAT_00a896e8 + 0x18))
                  (*(undefined4 *)(param_1 + 0x184),param_2,param_3,*(undefined4 *)(iVar3 + 0x94));
        (**(code **)(*DAT_00a896e8 + 0x1c))(*(undefined4 *)(param_1 + 0x184));
      }
    }
  }
  if (*(char *)(param_1 + 0x3ed) != '\0') {
    if (*(char *)(param_1 + 0x3ee) == '\0') {
      cVar1 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
    }
    else {
      cVar1 = *(char *)(param_1 + 0xa29);
    }
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*DAT_0095f8d4 + 0x24))(**(undefined4 **)(param_1 + 0x228));
      if (iVar3 != 0) {
        (**(code **)(*DAT_00a896b8 + 0x10))(iVar3);
        (**(code **)(*DAT_00a896b8 + 0x18))
                  (*(undefined4 *)(param_1 + 0x184),param_2,param_3,*(undefined4 *)(iVar3 + 0x94));
        (**(code **)(*DAT_00a896b8 + 0x1c))(*(undefined4 *)(param_1 + 0x184));
      }
    }
  }
  return;
}


