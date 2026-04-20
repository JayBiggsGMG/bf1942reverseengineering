/*
 * Program: BF1942_r.exe
 * Function: FUN_0051feaf
 * Entry: 0051feaf
 * Naming: address-based
 */


uint FUN_0051feaf(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_ECX;
  undefined4 *puVar7;
  uint local_c;
  
  local_c = in_ECX & 0xffffff00;
  iVar4 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(iVar4 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)*puVar1;
  }
  if (puVar7 != puVar1) {
    do {
      piVar2 = (int *)puVar7[2];
      uVar5 = (**(code **)(*piVar2 + 0x44))();
      iVar6 = FUN_004dd55a(uVar5);
      if ((iVar6 == 0) || (*(char *)(iVar6 + 9) != '\0')) {
        cVar3 = FUN_0051fc90(piVar2,param_1);
        if (cVar3 == '\0') {
          piVar2[0x6f] = piVar2[0x6f] + 1;
        }
        else {
          local_c = CONCAT31(local_c._1_3_,1);
        }
      }
      puVar7 = (undefined4 *)*puVar7;
    } while (puVar7 != *(undefined4 **)(iVar4 + 4));
  }
  return CONCAT31((int3)(in_ECX >> 8),(*(int *)(in_ECX + 0x14) == 0) + -1) & local_c;
}


