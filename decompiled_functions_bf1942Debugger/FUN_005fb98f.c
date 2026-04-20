/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb98f
 * Entry: 005fb98f
 * Naming: address-based
 */


int FUN_005fb98f(int param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (piVar2 != *(int **)(in_ECX + 0x10)) {
    do {
      cVar1 = (**(code **)(*(int *)piVar2[2] + 0x58))();
      if ((cVar1 == '\0') && (((int *)piVar2[2])[0x2b] == param_1)) {
        cVar1 = (**(code **)(*(int *)piVar2[2] + 0x50))();
        if ((cVar1 == '\0') || (*(char *)(piVar2[2] + 0x1a8) != '\0')) {
          iVar3 = iVar3 + 1;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x10));
  }
  return iVar3;
}


