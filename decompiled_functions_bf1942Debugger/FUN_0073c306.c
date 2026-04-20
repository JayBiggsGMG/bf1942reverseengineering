/*
 * Program: BF1942_r.exe
 * Function: FUN_0073c306
 * Entry: 0073c306
 * Naming: address-based
 */


undefined4 FUN_0073c306(int *param_1,int param_2)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = *(int **)(*in_ECX + param_2 * 4);
  if (piVar1 != (int *)0x0) {
    do {
      if (piVar1[1] == *param_1) {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return 0;
}


