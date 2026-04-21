/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::getFaceing
 * Entry: 008dca10
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::getFaceing() */

void dice::bf::ai::InformationKnown::getFaceing(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 *puVar2;
  int in_r4;
  
  puVar2 = (undefined4 *)
           ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(in_r4 + 0x50),2);
  uVar1 = puVar2[1];
  *in_r3 = *puVar2;
  in_r3[1] = uVar1;
  in_r3[2] = puVar2[2];
  return;
}


