/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0d39
 * Entry: 006a0d39
 * Naming: address-based
 */


void FUN_006a0d39(void)

{
  int in_ECX;
  
  FUN_00695cfb();
  FUN_006a0895();
  FUN_006a0955();
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x18),0);
  (**(code **)(*DAT_00c549c4 + 0x84))(4,0,0);
  FUN_00695daa();
  return;
}


