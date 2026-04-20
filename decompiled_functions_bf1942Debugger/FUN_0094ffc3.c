/*
 * Program: BF1942_r.exe
 * Function: FUN_0094ffc3
 * Entry: 0094ffc3
 * Naming: address-based
 */


void FUN_0094ffc3(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      cVar2 = FUN_0094f9c3();
      if (cVar2 != '\0') {
        *(undefined1 **)(iVar1 + 0xc) = &LAB_0094faa6;
        goto LAB_0094fff4;
      }
    }
    *(code **)(iVar1 + 0xc) = FUN_0094f85d;
  }
LAB_0094fff4:
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}


