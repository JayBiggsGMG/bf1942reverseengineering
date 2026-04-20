/*
 * Program: BF1942_r.exe
 * Function: FUN_00792ec2
 * Entry: 00792ec2
 * Naming: address-based
 */


undefined4 FUN_00792ec2(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0079c175(uVar1);
  }
  return 0;
}


