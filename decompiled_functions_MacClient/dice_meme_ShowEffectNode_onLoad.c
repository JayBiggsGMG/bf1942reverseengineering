/*
 * Program: Battlefield 1942
 * Function: dice::meme::ShowEffectNode::onLoad
 * Entry: 00518ec0
 * Naming: semantic
 */


/* dice::meme::ShowEffectNode::onLoad(dice::meme::System&, dice::meme::IStream&) */

void dice::meme::ShowEffectNode::onLoad(System *param_1,IStream *param_2)

{
  System::printf((char *)param_2,
                 "Meme: Warning: ShowEffectNode is deprecated and will be removed, use TransitionalEffectNode instead!\r\n"
                );
  Object::onLoad(param_1,param_2);
  return;
}


