/*
 * Program: BF1942_r.exe
 * Function: FUN_007d2517
 * Entry: 007d2517
 * Naming: address-based
 */


undefined1 * FUN_007d2517(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar3 = FUN_0080d715();
    puVar4 = (undefined1 *)(in_ECX + 0xa4);
    uVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
    *puVar4 = uVar2;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      bVar1 = **(byte **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      local_8 = (uint)bVar1;
      FUN_0080d715(local_8);
      FUN_008249ba(local_8);
    }
    puVar4 = (undefined1 *)0x0;
  }
  return puVar4;
}


