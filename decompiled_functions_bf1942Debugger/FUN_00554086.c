/*
 * Program: BF1942_r.exe
 * Function: FUN_00554086
 * Entry: 00554086
 * Naming: address-based
 */


undefined4 * FUN_00554086(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar4 = FUN_0057b9dd();
    puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar4 + 0x200) + 0xec))();
    puVar6 = (undefined4 *)(in_ECX + 0xa4);
    *puVar6 = *puVar5;
    *(undefined4 *)(in_ECX + 0xa8) = puVar5[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar5[2];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar6 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar4 = FUN_0057b9dd();
      (**(code **)(*(int *)(iVar4 + 0x200) + 0xe8))(uVar1,uVar2,uVar3);
    }
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}


