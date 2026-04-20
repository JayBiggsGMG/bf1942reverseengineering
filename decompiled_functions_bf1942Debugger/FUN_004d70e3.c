/*
 * Program: BF1942_r.exe
 * Function: FUN_004d70e3
 * Entry: 004d70e3
 * Naming: address-based
 */


void FUN_004d70e3(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int local_8;
  
  iVar1 = param_1;
  param_1 = *(undefined4 *)(param_1 + 0x124);
  local_8 = in_ECX;
  FUN_004d6c17(&local_8,&param_1);
  if (local_8 != *(int *)(in_ECX + 0x4c)) {
    piVar2 = (int *)0x0;
    if (*(undefined4 **)(local_8 + 0x14) != (undefined4 *)0x0) {
      piVar2 = (int *)**(undefined4 **)(local_8 + 0x14);
    }
    if (piVar2 != *(int **)(local_8 + 0x14)) {
      do {
        if (*(int *)(piVar2[2] + 0x48) == *(int *)(iVar1 + 0x48)) {
          FUN_004d5cd8(&param_1,piVar2);
          return;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != *(int **)(local_8 + 0x14));
    }
  }
  return;
}


