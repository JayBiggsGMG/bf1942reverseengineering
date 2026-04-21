/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateSiblingIndexAction::onEvent
 * Entry: 005097cc
 * Naming: semantic
 */


/* dice::meme::NavigateSiblingIndexAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateSiblingIndexAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusIndex(*(NavigateTree **)(param_1 + 4),*(int *)(param_1 + 8));
  }
  return 0;
}


