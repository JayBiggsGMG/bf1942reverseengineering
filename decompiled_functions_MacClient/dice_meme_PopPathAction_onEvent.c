/*
 * Program: Battlefield 1942
 * Function: dice::meme::PopPathAction::onEvent
 * Entry: 0050a660
 * Naming: semantic
 */


/* dice::meme::PopPathAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::PopPathAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  StackPathNode *pSVar1;
  
  if ((*(Node **)(param_1 + 4) != (Node *)0x0) &&
     (pSVar1 = classCast<dice::meme::StackPathNode,dice::meme::Node>(*(Node **)(param_1 + 4)),
     pSVar1 != (StackPathNode *)0x0)) {
    (**(code **)(*(int *)pSVar1 + 0xd4))
              ((double)*(float *)(param_1 + 0xc),(double)*(float *)(param_1 + 0x10),
               (double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18));
  }
  return 0;
}


