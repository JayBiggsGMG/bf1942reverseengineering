/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableTabstopNode::isEnabled
 * Entry: 0051f990
 * Naming: semantic
 */


/* dice::meme::VariableTabstopNode::isEnabled(dice::meme::System&) */

uint dice::meme::VariableTabstopNode::isEnabled(System *param_1)

{
  uint uVar1;
  double dVar2;
  
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(param_1 + 0x24) + 0x50))();
    uVar1 = ((uint)(byte)((dVar2 == 0.0) << 1) << 0x1c) >> 0x1d ^ 1;
  }
  return uVar1;
}


