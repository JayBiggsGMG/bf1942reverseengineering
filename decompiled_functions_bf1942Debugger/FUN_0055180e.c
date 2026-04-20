/*
 * Program: BF1942_r.exe
 * Function: FUN_0055180e
 * Entry: 0055180e
 * Naming: address-based
 */


undefined4 * FUN_0055180e(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    puVar2 = (undefined4 *)(**(code **)(*(int *)(iVar1 + 0x200) + 0x30))(&local_c);
    puVar3 = (undefined4 *)(in_ECX + 0xa4);
    *puVar3 = *puVar2;
    *(undefined4 *)(in_ECX + 0xa8) = puVar2[1];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      local_c = **(undefined4 **)(in_ECX + 0x20);
      local_8 = (*(undefined4 **)(in_ECX + 0x20))[1];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar1 = FUN_0057b9dd();
      (**(code **)(*(int *)(iVar1 + 0x200) + 0x2c))(&local_c);
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


