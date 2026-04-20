/*
 * Program: BF1942_r.exe
 * Function: FUN_00726508
 * Entry: 00726508
 * Naming: address-based
 */


void FUN_00726508(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  int local_58;
  undefined4 local_54 [16];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = in_ECX;
  FUN_00726030();
  FUN_00726246();
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      local_58 = piVar1[2];
      puVar2 = (undefined4 *)(**(code **)(*(int *)piVar1[2] + 0x3c))();
      puVar5 = local_54;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      piVar3 = (int *)(**(code **)(*(int *)piVar1[2] + 0x24))(0x492fe0fe,0xebc881fa);
      if (piVar3 != (int *)0x0) {
        puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x10))();
        local_14 = *puVar2;
        uStack_10 = puVar2[1];
        uStack_c = puVar2[2];
        FUN_0072604e(*(undefined4 *)(local_8 + 0x24),&local_58);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(local_8 + 0x18));
  }
  return;
}


