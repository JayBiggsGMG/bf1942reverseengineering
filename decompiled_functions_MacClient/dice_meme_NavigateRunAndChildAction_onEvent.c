/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateRunAndChildAction::onEvent
 * Entry: 00509298
 * Naming: semantic
 */


/* dice::meme::NavigateRunAndChildAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::NavigateRunAndChildAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  if (*(System **)(param_1 + 4) != (System *)0x0) {
    NavigateTree::callFocusAction(*(System **)(param_1 + 4),param_2,param_3);
    NavigateTree::moveFocusIn(*(NavigateTree **)(param_1 + 4));
  }
  return 0;
}


