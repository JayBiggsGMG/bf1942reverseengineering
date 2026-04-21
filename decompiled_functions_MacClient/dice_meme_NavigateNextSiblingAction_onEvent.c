/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateNextSiblingAction::onEvent
 * Entry: 00508e10
 * Naming: semantic
 */


/* dice::meme::NavigateNextSiblingAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateNextSiblingAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusNext(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


