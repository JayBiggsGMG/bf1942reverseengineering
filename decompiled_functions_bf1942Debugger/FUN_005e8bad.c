/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8bad
 * Entry: 005e8bad
 * Naming: address-based
 */


undefined4 * FUN_005e8bad(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xa34) == '\0') {
    puVar1 = (undefined4 *)FUN_005e88e2();
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = *param_1;
    puVar1[4] = param_1[1];
    puVar1[5] = param_1[2];
    puVar1[6] = param_2;
    puVar1[7] = param_3;
    FUN_005e8b4d(puVar1);
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


