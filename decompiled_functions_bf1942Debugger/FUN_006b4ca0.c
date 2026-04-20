/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4ca0
 * Entry: 006b4ca0
 * Naming: address-based
 */


undefined4 FUN_006b4ca0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined4 *in_EDX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x24))(0x492fe0fe,0xebc881fa);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))();
    *in_EDX = *puVar2;
    in_EDX[1] = puVar2[1];
    in_EDX[2] = puVar2[2];
    return 1;
  }
  *in_EDX = 0x3f800000;
  in_EDX[1] = 0x3f800000;
  in_EDX[2] = 0x3f800000;
  return 0;
}


