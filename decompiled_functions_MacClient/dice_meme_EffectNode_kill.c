/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::kill
 * Entry: 008b8eb0
 * Naming: semantic
 */


/* dice::meme::EffectNode::kill() */

void __thiscall dice::meme::EffectNode::kill(EffectNode *this)

{
  if (this != (EffectNode *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


