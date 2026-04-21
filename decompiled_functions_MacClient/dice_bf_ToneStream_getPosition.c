/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::getPosition
 * Entry: 003cf3b8
 * Naming: semantic
 */


/* dice::bf::ToneStream::getPosition() */

void dice::bf::ToneStream::getPosition(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x38);
  *in_r3 = *(undefined4 *)(in_r4 + 0x34);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x3c);
  return;
}


