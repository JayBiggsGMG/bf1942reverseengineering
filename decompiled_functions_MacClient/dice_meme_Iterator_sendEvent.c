/*
 * Program: Battlefield 1942
 * Function: dice::meme::Iterator::sendEvent
 * Entry: 005290c4
 * Naming: semantic
 */


/* dice::meme::Iterator::sendEvent(dice::meme::System&, dice::meme::Node*, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

void __thiscall
dice::meme::Iterator::sendEvent
          (Iterator *this,System *param_1,Node *param_2,Rectangle *param_3,Mode *param_4,
          EventData *param_5)

{
  (**(code **)(*(int *)param_2 + 0x74))(param_2,param_1,param_3,param_4,param_5);
  return;
}


