/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4fd8
 * Entry: 005f4fd8
 * Naming: address-based
 */


void FUN_005f4fd8(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5642c;
  in_ECX[1] = &PTR_LAB_00b5641c;
  if ((int *)in_ECX[6] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[6] + 4))();
  }
  FUN_005ac0a1();
  return;
}


