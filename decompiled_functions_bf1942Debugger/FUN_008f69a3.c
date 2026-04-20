/*
 * Program: BF1942_r.exe
 * Function: FUN_008f69a3
 * Entry: 008f69a3
 * Naming: address-based
 */


undefined4
FUN_008f69a3(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  
  if (param_5 != 1) {
    return 0;
  }
  if (param_4 == 1) {
    if (*(char *)(in_ECX + 0x20) != '\0') {
      *(undefined1 *)(in_ECX + 0x20) = 0;
      FUN_008ff332();
      return 0;
    }
    *(undefined1 *)(in_ECX + 0x20) = 1;
    FUN_008ff32e();
  }
  if (*(char *)(in_ECX + 0x20) == '\0') {
    return 0;
  }
  if (*(int *)(in_ECX + 8) == 0) {
    return 0;
  }
  iVar1 = FUN_008feb7a(param_1);
  if (param_4 == 5) {
    if (*(int *)(in_ECX + 0x18) < 1) goto LAB_008f6b83;
    iVar1 = *(int *)(in_ECX + 0x18) + -1;
LAB_008f6b80:
    *(int *)(in_ECX + 0x18) = iVar1;
  }
  else {
    if (param_4 == 6) {
      param_4 = FUN_0090054b();
      FUN_008feafd(param_1,param_4,iVar1 + 2);
      if (*(int *)(in_ECX + 0x18) == iVar1) {
        *(undefined1 *)(param_4 + iVar1) = 0x20;
        *(undefined1 *)(param_4 + 1 + iVar1) = 0;
      }
      else {
        *(undefined1 *)(param_4 + iVar1) = 0;
      }
      pcVar3 = (char *)(*(int *)(in_ECX + 0x18) + param_4);
      *pcVar3 = *pcVar3 + -1;
      pcVar3 = (char *)(*(int *)(in_ECX + 0x18) + param_4);
      if (*pcVar3 < ' ') {
        *pcVar3 = 'z';
      }
    }
    else {
      if (param_4 == 7) {
        if (iVar1 <= *(int *)(in_ECX + 0x18)) goto LAB_008f6b83;
        iVar1 = *(int *)(in_ECX + 0x18) + 1;
        goto LAB_008f6b80;
      }
      if (param_4 == 8) {
        param_4 = FUN_0090054b();
        FUN_008feafd(param_1,param_4,iVar1 + 2);
        if (*(int *)(in_ECX + 0x18) == iVar1) {
          *(undefined1 *)(param_4 + iVar1) = 0x40;
          *(undefined1 *)(param_4 + 1 + iVar1) = 0;
        }
        else {
          *(undefined1 *)(param_4 + iVar1) = 0;
        }
        pcVar3 = (char *)(*(int *)(in_ECX + 0x18) + param_4);
        *pcVar3 = *pcVar3 + '\x01';
        pcVar3 = (char *)(*(int *)(in_ECX + 0x18) + param_4);
        if ('z' < *pcVar3) {
          *pcVar3 = ' ';
        }
      }
      else {
        if (param_4 != 0xe) {
          if ((param_4 == 0xf) && (0 < *(int *)(in_ECX + 0x18))) {
            uVar2 = FUN_0090054b();
            FUN_008feafd(param_1,uVar2,iVar1 + 1);
            FUN_00900539((iVar1 - *(int *)(in_ECX + 0x18)) + 1);
            (**(code **)(**(int **)(in_ECX + 8) + 0x54))(param_1,uVar2);
            FUN_00900553();
            *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
          }
          goto LAB_008f6b83;
        }
        if (iVar1 <= *(int *)(in_ECX + 0x18)) goto LAB_008f6b83;
        param_4 = FUN_0090054b();
        FUN_008feafd(param_1,param_4,iVar1 + 1);
        FUN_00900539(iVar1 - *(int *)(in_ECX + 0x18));
      }
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0x54))(param_1,param_4);
    FUN_00900553();
  }
LAB_008f6b83:
  FUN_008f66c2(param_1,param_2);
  return 1;
}


