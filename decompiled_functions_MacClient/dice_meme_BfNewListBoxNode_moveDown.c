/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::moveDown
 * Entry: 005fa1b4
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::moveDown(dice::meme::System&, dice::meme::Rectangle&) */

undefined8 __thiscall
dice::meme::BfNewListBoxNode::moveDown(BfNewListBoxNode *this,System *param_1,Rectangle *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(int **)(this + 0x14))[2];
  iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x6c))();
  if ((int)uVar1 < iVar2 + -1) {
    (**(code **)(*(int *)param_1 + 0xa0))(0x3ff0000000000000,param_1,*(undefined4 *)(this + 0x4c));
    (**(code **)(**(int **)(this + 0x14) + 0x74))(*(int **)(this + 0x14),(ulonglong)uVar1 + 1);
    if (((float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) - 4503601774854144.0)
        + -(*(float *)(this + 0x18) * 2.0 - *(float *)(param_2 + 0x14)) / *(float *)(this + 0x18)) -
        1.0 <= (float)((double)CONCAT44(0x43300000,uVar1 + 1 ^ 0x80000000) - 4503601774854144.0)) {
      *(uint *)(this + 8) = *(uint *)(this + 8) + 1;
    }
  }
  return 1;
}


