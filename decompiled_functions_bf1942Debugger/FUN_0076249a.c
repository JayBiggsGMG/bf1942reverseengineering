/*
 * Program: BF1942_r.exe
 * Function: FUN_0076249a
 * Entry: 0076249a
 * Naming: address-based
 */


void FUN_0076249a(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  iVar3 = 0;
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    iVar3 = **(int **)(param_2 + 4);
  }
  (**(code **)(**(int **)(iVar3 + 8) + 0x3c))();
  if (param_1 < 100) {
    if (param_1 != 99) {
      if (param_1 == 0x2b) {
        uVar1 = *(uint *)(in_ECX + 0x6c);
        iVar3 = thunk_FUN_00473733();
        if (iVar3 - 1U <= uVar1) {
          return;
        }
        *(uint *)(in_ECX + 0x6c) = uVar1 + 1;
        return;
      }
      if (param_1 == 0x2d) {
        if (*(int *)(in_ECX + 0x6c) == 0) {
          return;
        }
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        return;
      }
      if (param_1 != 0x43) {
        iVar3 = param_1 - 0x58;
LAB_007624e1:
        if (iVar3 == 0) {
          *(undefined4 *)(in_ECX + 0x48) = 0;
          local_10 = 0x3f800000;
          local_c = 0;
          uVar2 = 0;
        }
        else if (iVar3 == 1) {
          *(undefined4 *)(in_ECX + 0x48) = 1;
          local_10 = 0;
          local_c = 0x3f800000;
          uVar2 = 0;
        }
        else {
          if (iVar3 != 2) {
            return;
          }
          *(undefined4 *)(in_ECX + 0x48) = 2;
          local_10 = 0;
          local_c = 0;
          uVar2 = 0x3f800000;
        }
        *(undefined4 *)(in_ECX + 0x50) = local_10;
        *(undefined4 *)(in_ECX + 0x54) = local_c;
        *(undefined4 *)(in_ECX + 0x58) = uVar2;
        *(undefined1 *)(in_ECX + 0x4c) = 1;
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0x48) = 3;
    *(undefined1 *)(in_ECX + 0x4d) = 1;
  }
  else {
    if (param_1 == 0x6c) {
      if (*(char *)(in_ECX + 0x4c) == '\0') {
        return;
      }
      uVar2 = 0xbf800000;
    }
    else {
      if (param_1 != 0x6f) {
        iVar3 = param_1 - 0x78;
        goto LAB_007624e1;
      }
      if (*(char *)(in_ECX + 0x4c) == '\0') {
        return;
      }
      uVar2 = 0x3f800000;
    }
    FUN_007620f6(in_ECX + 0x50,uVar2,param_2);
  }
  return;
}


