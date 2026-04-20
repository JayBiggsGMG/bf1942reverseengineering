/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::pageUp
 * Entry: 005fa310
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::pageUp(dice::meme::System&) */

undefined8 dice::meme::BfNewListBoxNode::pageUp(System *param_1)

{
  double local_10;
  
  local_10 = (double)(CONCAT44(0x43300000,*(int *)(param_1 + 8) - *(int *)(param_1 + 0x10)) ^
                     0x80000000);
  if ((float)(local_10 - 4503601774854144.0) < 0.0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    *(int *)(param_1 + 8) = (int)(local_10 - 4503601774854144.0);
  }
  return 1;
}


