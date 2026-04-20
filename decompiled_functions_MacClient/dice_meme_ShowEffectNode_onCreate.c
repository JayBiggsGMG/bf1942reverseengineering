/*
 * Program: Battlefield 1942
 * Function: dice::meme::ShowEffectNode::onCreate
 * Entry: 00518e60
 * Naming: semantic
 */


/* dice::meme::ShowEffectNode::onCreate(dice::meme::System&) */

bool __thiscall dice::meme::ShowEffectNode::onCreate(ShowEffectNode *this,System *param_1)

{
  char cVar1;
  
  cVar1 = Object::onCreate((System *)this);
  if (cVar1 != '\0') {
    System::printf((char *)param_1,
                   "Meme: Warning: ShowEffectNode is deprecated and will be removed, use TransitionalEffectNode instead!\r\n"
                  );
  }
  return cVar1 != '\0';
}


