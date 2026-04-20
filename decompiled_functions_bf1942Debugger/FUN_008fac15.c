/*
 * Program: BF1942_r.exe
 * Function: FUN_008fac15
 * Entry: 008fac15
 * Naming: address-based
 */


uint FUN_008fac15(undefined4 param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    piVar1 = (int *)FUN_008fab89();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = 0;
      if (*(int *)(in_ECX + 8) != 0) {
        uVar2 = FUN_008fab57();
      }
      in_EAX = (**(code **)(*piVar1 + 0xcc))
                         (param_1,uVar2,*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10)
                          ,*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                          *(undefined1 *)(in_ECX + 0x1c));
    }
  }
  return in_EAX & 0xffffff00;
}


