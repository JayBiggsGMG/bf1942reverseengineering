/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::pageDown
 * Entry: 005fa38c
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::pageDown(dice::meme::System&) */

undefined8 __thiscall dice::meme::BfNewListBoxNode::pageDown(BfNewListBoxNode *this,System *param_1)

{
  int iVar1;
  double dVar2;
  double local_28;
  
  dVar2 = (double)(float)((double)CONCAT44(0x43300000,
                                           *(int *)(this + 8) + *(int *)(this + 0x10) ^ 0x80000000)
                         - 4503601774854144.0);
  iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x6c))();
  local_28 = (double)(CONCAT44(0x43300000,iVar1 - *(int *)(this + 0x10)) ^ 0x80000000);
  if ((double)(float)(local_28 - 4503601774854144.0) < dVar2) {
    iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x6c))(*(int **)(this + 0x14),param_1);
    *(int *)(this + 8) = iVar1 - *(int *)(this + 0x10);
  }
  else {
    *(int *)(this + 8) = (int)dVar2;
  }
  return 1;
}


