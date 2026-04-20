/*
 * Program: BF1942_r.exe
 * Function: FUN_0067a413
 * Entry: 0067a413
 * Naming: address-based
 */


undefined1 * FUN_0067a413(void)

{
  byte bVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_006b4568();
    uVar2 = FUN_006b494a();
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_006b4568(local_8);
    FUN_006b5fb5(local_8);
  }
  return (undefined1 *)0x0;
}


