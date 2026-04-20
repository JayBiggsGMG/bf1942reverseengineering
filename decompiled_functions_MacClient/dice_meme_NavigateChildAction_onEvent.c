/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateChildAction::onEvent
 * Entry: 005090c8
 * Naming: semantic
 */


/* dice::meme::NavigateChildAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateChildAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusIn(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


