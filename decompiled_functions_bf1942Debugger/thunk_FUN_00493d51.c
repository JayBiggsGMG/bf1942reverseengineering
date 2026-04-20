/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00493d51
 * Entry: 00404e76
 * Naming: address-based
 */


void thunk_FUN_00493d51(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (param_1 != in_ECX) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar2;
    }
    while (puVar6 != puVar1) {
      if (puVar4 == puVar2) {
        return;
      }
      cVar5 = thunk_FUN_004931ee();
      if (cVar5 == '\0') {
        puVar6 = (undefined4 *)*puVar6;
      }
      else {
        puVar3 = (undefined4 *)*puVar4;
        thunk_FUN_00493cba(puVar6,param_1,puVar4,puVar3,1);
        puVar4 = puVar3;
      }
    }
    if (puVar4 != puVar2) {
      thunk_FUN_00493cba(puVar1,param_1,puVar4,puVar2,*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


