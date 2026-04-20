/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::moveUp
 * Entry: 005fa144
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::moveUp(dice::meme::System&) */

undefined8 dice::meme::BfNewListBoxNode::moveUp(System *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x14);
  uVar2 = piVar1[2];
  if (0 < (int)uVar2) {
    (**(code **)(*piVar1 + 0x74))(piVar1,(ulonglong)uVar2 - 1);
    if ((int)(uVar2 - 1) < *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
  return 1;
}


