/*
 * Program: BF1942_r.exe
 * Function: FUN_0091085b
 * Entry: 0091085b
 * Naming: address-based
 */


void FUN_0091085b(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  int *piVar3;
  uint uVar4;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  for (uVar4 = 0; (DAT_00d3b010 != 0 && (uVar4 < (uint)(DAT_00d3b014 - DAT_00d3b010 >> 2)));
      uVar4 = uVar4 + 1) {
    puVar1 = *(undefined4 **)(DAT_00d3b010 + uVar4 * 4);
    local_8 = puVar1;
    cVar2 = (**(code **)(*(int *)*puVar1 + 0x14))();
    piVar3 = DAT_00d3b004;
    if ((cVar2 != '\0') && (piVar3 = DAT_00d3b030, DAT_00d3b034 == DAT_00d3af84)) {
      (**(code **)(*(int *)*puVar1 + 0x58))();
      piVar3 = DAT_00d3b004;
    }
    FUN_0090f393(piVar3,&local_8);
  }
  FUN_0090faae(0,0);
  if ((DAT_00d3b004 != (int *)0x0) && (piVar3 = (int *)*DAT_00d3b004, piVar3 != DAT_00d3b004)) {
    do {
      piVar3 = (int *)*piVar3;
      FUN_0091554b();
    } while (piVar3 != DAT_00d3b004);
  }
  FUN_009104f7();
  return;
}


