/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::paintDirection
 * Entry: 0052a920
 * Naming: semantic
 */


/* dice::meme::Mode::paintDirection(dice::meme::System&, dice::meme::Node*) */

void dice::meme::Mode::paintDirection(System *param_1,Node *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)param_1;
  if (fVar1 < 0.0) {
    fVar1 = -(fVar1 + 1.0);
  }
  fVar2 = *(float *)(param_1 + 4);
  if (fVar2 < 0.0) {
    fVar2 = -(fVar2 + 1.0);
  }
  Node::modeSpeed(fVar1,fVar2);
  return;
}


