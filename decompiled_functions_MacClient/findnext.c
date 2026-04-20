/*
 * Program: Battlefield 1942
 * Function: __findnext
 * Entry: 00025878
 * Naming: semantic
 */


undefined8 __findnext(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 == 0) || (param_1 == -1)) {
    _SetLastError(2);
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 != (undefined4 *)0x0) {
      _memset(param_2,0,0x118);
      *param_2 = *puVar1;
      MacSecondsToTimet(puVar1[1],param_2 + 1);
      MacSecondsToTimet(puVar1[2],param_2 + 2);
      MacSecondsToTimet(puVar1[2],param_2 + 3);
      param_2[4] = puVar1[3];
      _strcpy((char *)(param_2 + 5),(char *)puVar1[4]);
      *(undefined4 *)(param_1 + 4) = puVar1[5];
      _SetLastError(0);
      return 0;
    }
    _SetLastError(0x12);
  }
  return 0xffffffffffffffff;
}


