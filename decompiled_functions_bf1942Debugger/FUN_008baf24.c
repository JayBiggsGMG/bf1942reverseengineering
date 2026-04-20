/*
 * Program: BF1942_r.exe
 * Function: FUN_008baf24
 * Entry: 008baf24
 * Naming: address-based
 */


void FUN_008baf24(void)

{
  int in_ECX;
  float10 fVar1;
  undefined4 uVar2;
  
  fVar1 = (float10)(**(code **)(*DAT_00c54448 + 0x48))((undefined4 *)(in_ECX + 0x3c));
  uVar2 = *(undefined4 *)(in_ECX + 0x3c);
  fVar1 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))
                             (uVar2,*(undefined4 *)(in_ECX + 0x44),(float)fVar1);
  FUN_006038ce((float)((float10)*(float *)(in_ECX + 0x40) - fVar1),uVar2);
  return;
}


