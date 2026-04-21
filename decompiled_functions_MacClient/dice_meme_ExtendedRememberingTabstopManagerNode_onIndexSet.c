/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedRememberingTabstopManagerNode::onIndexSet
 * Entry: 005202d8
 * Naming: semantic
 */


/* dice::meme::ExtendedRememberingTabstopManagerNode::onIndexSet(dice::meme::System&, int) */

void __thiscall
dice::meme::ExtendedRememberingTabstopManagerNode::onIndexSet
          (ExtendedRememberingTabstopManagerNode *this,System *param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != -1) {
    piVar1 = *(int **)(this + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x4c))
                ((double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                                4503601774854144.0),piVar1,param_1);
    }
  }
  return;
}


