/*
 * Program: Battlefield 1942
 * Function: dice::meme::PushPathAction::onEvent
 * Entry: 0050a384
 * Naming: semantic
 */


/* dice::meme::PushPathAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::PushPathAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  StackPathNode *pSVar1;
  NameNode *pNVar2;
  
  if ((*(Node **)(param_1 + 4) != (Node *)0x0) &&
     (pSVar1 = classCast<dice::meme::StackPathNode,dice::meme::Node>(*(Node **)(param_1 + 4)),
     pSVar1 != (StackPathNode *)0x0)) {
    pNVar2 = (NameNode *)0x0;
    if (*(Node **)(param_1 + 8) != (Node *)0x0) {
      pNVar2 = classCast<dice::meme::NameNode,dice::meme::Node>(*(Node **)(param_1 + 8));
    }
    (**(code **)(*(int *)pSVar1 + 0xd0))
              ((double)*(float *)(param_1 + 0xc),(double)*(float *)(param_1 + 0x10),
               (double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18),pSVar1,param_2,
               pNVar2);
  }
  return 0;
}


