/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd7a8
 * Entry: 004bd7a8
 * Naming: address-based
 */


void FUN_004bd7a8(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(in_ECX + 0x44) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  for (; puVar4 != puVar1; puVar4 = (undefined4 *)*puVar4) {
    piVar2 = *(int **)(puVar4[2] + 0x24);
    cVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x18))(param_1);
    }
  }
  return;
}


