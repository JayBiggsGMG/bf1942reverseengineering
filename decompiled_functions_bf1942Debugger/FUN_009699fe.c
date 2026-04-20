/*
 * Program: BF1942_r.exe
 * Function: FUN_009699fe
 * Entry: 009699fe
 * Naming: address-based
 */


float10 FUN_009699fe(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  iVar3 = FUN_00967012();
  if (iVar3 != 0) {
    piVar5 = *(int **)(param_2 + 0x10);
    do {
      puVar1 = (undefined4 *)*piVar5;
      cVar2 = FUN_00968483(*puVar1);
      if (cVar2 != '\0') {
        local_8 = local_8 + 1;
      }
      cVar2 = FUN_00968483(puVar1[1]);
      if (cVar2 != '\0') {
        local_8 = local_8 + 1;
      }
      cVar2 = FUN_00968483(puVar1[2]);
      if (cVar2 != '\0') {
        local_8 = local_8 + 1;
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
      piVar5 = piVar5 + 1;
      uVar4 = FUN_00967012();
    } while (local_c < uVar4);
  }
  return (float10)local_8 / (float10)local_10;
}


