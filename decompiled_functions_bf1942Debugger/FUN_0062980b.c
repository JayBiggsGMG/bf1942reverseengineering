/*
 * Program: BF1942_r.exe
 * Function: FUN_0062980b
 * Entry: 0062980b
 * Naming: address-based
 */


void FUN_0062980b(void)

{
  int in_ECX;
  
  if (DAT_00c54448 != (int *)0x0) {
    (**(code **)(*DAT_00c54448 + 4))();
    DAT_00c54448 = (int *)0x0;
  }
  if (in_ECX == 0) {
    DAT_00c54448 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))(0x173be5ff,0x5fc276fe);
    return;
  }
  DAT_00c54448 = (int *)in_ECX;
  return;
}


