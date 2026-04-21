/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateChildAndRunAction::onEvent
 * Entry: 00509394
 * Naming: semantic
 */


/* dice::meme::NavigateChildAndRunAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateChildAndRunAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  char cVar1;
  
  if ((*(NavigateTree **)(param_1 + 4) != (NavigateTree *)0x0) &&
     (cVar1 = NavigateTree::moveFocusIn(*(NavigateTree **)(param_1 + 4)), cVar1 != '\0')) {
    NavigateTree::callFocusAction(*(System **)(param_1 + 4),param_2,param_3);
  }
  return 0;
}


