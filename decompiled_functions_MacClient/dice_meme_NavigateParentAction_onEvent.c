/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateParentAction::onEvent
 * Entry: 00508fe0
 * Naming: semantic
 */


/* dice::meme::NavigateParentAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateParentAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusOut(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


