/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1e74
 * Entry: 00403a85
 * Naming: address-based
 */


void thunk_FUN_004b1e74(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = thunk_FUN_004b1862();
  if (iVar1 != 0) {
    do {
      if (*(char *)(uVar4 + *(int *)(in_ECX + 0x14)) == '\x01') {
        if (((DAT_00c06104 == 0) || (param_2 == 0)) || (param_1 == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(param_1 + 0x94);
        }
        if (param_3 != 0) {
          (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar4 * 4) + 0x20))(param_3,uVar2);
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = thunk_FUN_004b1862();
    } while (uVar4 < uVar3);
  }
  return;
}


