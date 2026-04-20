/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b20e1
 * Entry: 0040642e
 * Naming: address-based
 */


void thunk_FUN_004b20e1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined4 unaff_retaddr;
  
  if (param_4 != 0) {
    uVar3 = 0;
    iVar1 = thunk_FUN_004b1862();
    if (iVar1 != 0) {
      do {
        if (*(char *)(uVar3 + *(int *)(in_ECX + 0x14)) != '\0') {
          (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar3 * 4) + 0x10))(param_4);
          (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar3 * 4) + 0x18))
                    (unaff_retaddr,param_1,param_2,*(undefined4 *)(param_4 + 0x94));
        }
        uVar3 = uVar3 + 1;
        uVar2 = thunk_FUN_004b1862();
      } while (uVar3 < uVar2);
    }
  }
  return;
}


