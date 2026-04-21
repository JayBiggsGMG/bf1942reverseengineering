/*
 * Program: Battlefield 1942
 * Function: dice::meme::RememberingTabstopManagerNode::onIndexSet
 * Entry: 0051fe9c
 * Naming: semantic
 */


/* dice::meme::RememberingTabstopManagerNode::onIndexSet(dice::meme::System&, int) */

void __thiscall
dice::meme::RememberingTabstopManagerNode::onIndexSet
          (RememberingTabstopManagerNode *this,System *param_1,int param_2)

{
  if (param_2 == -1) {
    return;
  }
  *(int *)(this + 8) = param_2;
  return;
}


