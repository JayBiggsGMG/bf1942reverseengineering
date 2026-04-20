/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventTimeoutActionNode::onEvent
 * Entry: 00516f18
 * Naming: semantic
 */


/* dice::meme::CullEventTimeoutActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::CullEventTimeoutActionNode::onEvent
          (CullEventTimeoutActionNode *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  char cVar1;
  
  cVar1 = Event::Check(param_1,*(Event **)(this + 0xc),param_4);
  if (cVar1 != '\0') {
    *(float *)(this + 0x10) = 0.0;
  }
  return 0;
}


