/*
 * Program: BF1942_r.exe
 * Function: FUN_008e54b6
 * Entry: 008e54b6
 * Naming: address-based
 */


undefined4
FUN_008e54b6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_008e46cd(iVar5);
      iVar4 = 0;
      if (iVar2 != 0) {
        for (piVar3 = *(int **)(iVar2 + 8); piVar3 != *(int **)(iVar2 + 0xc); piVar3 = piVar3 + 1) {
          if (iVar4 == param_1) {
            iVar1 = *piVar3;
            *(undefined4 *)(iVar1 + 100) = param_2;
            *(undefined4 *)(iVar1 + 0x68) = param_3;
            *(undefined4 *)(iVar1 + 0x6c) = param_4;
            *(undefined4 *)(iVar1 + 0x70) = param_5;
            *(undefined4 *)(iVar1 + 0x78) = param_6;
            *(undefined4 *)(iVar1 + 0x7c) = param_7;
            *(undefined4 *)(iVar1 + 0x74) = param_8;
            *(undefined1 *)(iVar1 + 0x61) = 1;
            *(undefined4 *)(iVar1 + 0x80) = param_9;
            return 1;
          }
          iVar4 = iVar4 + 1;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 1;
}


