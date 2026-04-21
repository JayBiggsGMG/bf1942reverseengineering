/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetPathAction::onEvent
 * Entry: 0050a07c
 * Naming: semantic
 */


/* dice::meme::SetPathAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::SetPathAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  PathNode *pPVar1;
  NameNode *pNVar2;
  
  if ((*(Node **)(param_1 + 4) != (Node *)0x0) &&
     (pPVar1 = classCast<dice::meme::PathNode,dice::meme::Node>(*(Node **)(param_1 + 4)),
     pPVar1 != (PathNode *)0x0)) {
    pNVar2 = (NameNode *)0x0;
    if (*(Node **)(param_1 + 8) != (Node *)0x0) {
      pNVar2 = classCast<dice::meme::NameNode,dice::meme::Node>(*(Node **)(param_1 + 8));
    }
    (**(code **)(*(int *)pPVar1 + 0xcc))
              ((double)*(float *)(param_1 + 0xc),(double)*(float *)(param_1 + 0x10),
               (double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18),pPVar1,pNVar2);
  }
  return 0;
}


