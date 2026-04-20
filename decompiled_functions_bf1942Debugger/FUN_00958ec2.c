/*
 * Program: BF1942_r.exe
 * Function: FUN_00958ec2
 * Entry: 00958ec2
 * Naming: address-based
 */


undefined4 FUN_00958ec2(void)

{
  uint *puVar1;
  int in_ECX;
  
  if ((in_ECX != 0) && (puVar1 = *(uint **)(in_ECX + 0x1c), puVar1 != (uint *)0x0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *puVar1 = -(uint)(puVar1[3] != 0) & 7;
    FUN_009677fe(0);
    return 0;
  }
  return 0xfffffffe;
}


