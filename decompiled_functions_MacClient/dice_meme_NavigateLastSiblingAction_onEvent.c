/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateLastSiblingAction::onEvent
 * Entry: 005096e4
 * Naming: semantic
 */


/* dice::meme::NavigateLastSiblingAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateLastSiblingAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) {
    NavigateTree::moveFocusLast(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


