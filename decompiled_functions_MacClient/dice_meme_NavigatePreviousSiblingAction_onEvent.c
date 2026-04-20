/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigatePreviousSiblingAction::onEvent
 * Entry: 00508ef8
 * Naming: semantic
 */


/* dice::meme::NavigatePreviousSiblingAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigatePreviousSiblingAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusPrevious(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


