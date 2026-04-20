/*
 * Program: BF1942_r.exe
 * Function: FUN_008fac73
 * Entry: 008fac73
 * Naming: address-based
 */


uint FUN_008fac73(void)

{
  uint in_EAX;
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    piVar1 = (int *)FUN_008fab89();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 0xd0))
                         (*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                          *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                          *(undefined1 *)(in_ECX + 0x1c),1);
    }
  }
  return in_EAX & 0xffffff00;
}


