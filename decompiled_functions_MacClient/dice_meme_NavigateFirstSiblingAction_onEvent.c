/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateFirstSiblingAction::onEvent
 * Entry: 005095fc
 * Naming: semantic
 */


/* dice::meme::NavigateFirstSiblingAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateFirstSiblingAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusFirst(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


