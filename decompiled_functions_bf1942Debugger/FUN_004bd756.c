/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd756
 * Entry: 004bd756
 * Naming: address-based
 */


void FUN_004bd756(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar4 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  for (; puVar4 != puVar1; puVar4 = (undefined4 *)*puVar4) {
    piVar2 = *(int **)(puVar4[2] + 0x24);
    cVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return;
}


