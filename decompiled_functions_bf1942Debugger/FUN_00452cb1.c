/*
 * Program: BF1942_r.exe
 * Function: FUN_00452cb1
 * Entry: 00452cb1
 * Naming: address-based
 */


undefined4 FUN_00452cb1(void)

{
  byte bVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uVar3 = (uint)bVar1;
    piVar2 = (int *)thunk_FUN_00438d30(uVar3);
    (**(code **)(*piVar2 + 0x198))(uVar3);
  }
  return 0;
}


