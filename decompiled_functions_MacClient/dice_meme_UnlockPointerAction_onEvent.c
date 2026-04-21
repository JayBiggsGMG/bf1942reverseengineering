/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnlockPointerAction::onEvent
 * Entry: 005222c8
 * Naming: semantic
 */


/* dice::meme::UnlockPointerAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::UnlockPointerAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  undefined4 *puVar1;
  DynamicIndexPointer *pDVar2;
  
  puVar1 = (undefined4 *)System::pointer((System *)param_2);
  pDVar2 = classCast<dice::meme::DynamicIndexPointer,dice::meme::Pointer>((Pointer *)*puVar1);
  if (pDVar2 != (DynamicIndexPointer *)0x0) {
    DynamicIndexPointer::lock(pDVar2,0);
  }
  return 0;
}


