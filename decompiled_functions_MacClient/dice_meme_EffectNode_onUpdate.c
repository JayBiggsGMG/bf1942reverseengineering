/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::onUpdate
 * Entry: 00518ac4
 * Naming: semantic
 */


/* dice::meme::EffectNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

void dice::meme::EffectNode::onUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  Effect::update((System *)param_2,*(Effect **)(param_1 + 8),param_4);
  return;
}


