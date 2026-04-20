/*
 * Program: BF1942_r.exe
 * Function: FUN_005f18f4
 * Entry: 005f18f4
 * Naming: address-based
 */


void FUN_005f18f4(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)FUN_0091351b();
  FUN_0090ea01();
  (**(code **)(*in_ECX + 4))(puVar1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return;
}


