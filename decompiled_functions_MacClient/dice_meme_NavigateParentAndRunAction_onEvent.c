/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateParentAndRunAction::onEvent
 * Entry: 005094c8
 * Naming: semantic
 */


/* dice::meme::NavigateParentAndRunAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateParentAndRunAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  char cVar1;
  
  if ((*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) &&
     (cVar1 = NavigateTree::moveFocusOut(*(NavigateTree **)(param_1 + 4)), cVar1 != '\0')) {
    NavigateTree::callFocusAction(*(System **)(param_1 + 4),param_2,param_3);
  }
  return 0;
}


