/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a1fd
 * Entry: 0056a1fd
 * Naming: address-based
 */


uint FUN_0056a1fd(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 1000);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(uVar2);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xf8))();
      if ((char)uVar2 != '\0') {
        *(byte *)(in_ECX + 0x416) = *(byte *)(in_ECX + 0x416) | 0x20;
        return uVar2;
      }
      *(byte *)(in_ECX + 0x416) = *(byte *)(in_ECX + 0x416) & 0xdf;
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


