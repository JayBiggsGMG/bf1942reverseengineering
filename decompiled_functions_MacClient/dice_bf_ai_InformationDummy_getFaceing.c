/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationDummy::getFaceing
 * Entry: 008dc8f0
 * Naming: semantic
 */


/* dice::bf::ai::InformationDummy::getFaceing() */

void dice::bf::ai::InformationDummy::getFaceing(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x70);
  *in_r3 = *(undefined4 *)(in_r4 + 0x6c);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x74);
  return;
}


