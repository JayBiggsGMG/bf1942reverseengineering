/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsDirection::getDirection
 * Entry: 006e7e5c
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurnTowardsDirection::getDirection(__bool8&) */

void dice::bf::ai::BAPATurnTowardsDirection::getDirection(__bool8 *param_1)

{
  undefined4 uVar1;
  int in_r4;
  undefined1 *in_r5;
  
  *in_r5 = 1;
  uVar1 = *(undefined4 *)(in_r4 + 0x38);
  *(undefined4 *)param_1 = *(undefined4 *)(in_r4 + 0x34);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_r4 + 0x3c);
  return;
}


