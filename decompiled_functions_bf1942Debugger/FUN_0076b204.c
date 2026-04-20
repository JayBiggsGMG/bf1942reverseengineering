/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b204
 * Entry: 0076b204
 * Naming: address-based
 */


bool FUN_0076b204(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar5 = *(int **)(in_ECX + 0x10);
  piVar1 = (int *)*piVar5;
  bVar3 = true;
  while (piVar1 != piVar5) {
    puVar2 = (undefined4 *)piVar1[5];
    if (puVar2 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar2;
    }
    if (puVar6 != puVar2) {
      do {
        cVar4 = (**(code **)(*(int *)puVar6[2] + 0x48))(param_1,param_2);
        if ((cVar4 == '\0') || (!bVar3)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != (undefined4 *)piVar1[5]);
    }
    FUN_0076aac2();
    piVar5 = *(int **)(in_ECX + 0x10);
  }
  piVar5 = (int *)(in_ECX + 0x2c);
  iVar7 = 2;
  do {
    puVar2 = (undefined4 *)*piVar5;
    if (puVar2 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar2;
    }
    if (puVar6 != puVar2) {
      do {
        cVar4 = (**(code **)(*(int *)puVar6[2] + 0x44))(param_1,param_2);
        if ((cVar4 == '\0') || (bVar3 == false)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != (undefined4 *)*piVar5);
    }
    piVar5 = piVar5 + 3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return bVar3;
}


