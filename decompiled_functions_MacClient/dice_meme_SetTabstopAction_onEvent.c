/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetTabstopAction::onEvent
 * Entry: 0050aa70
 * Naming: semantic
 */


/* dice::meme::SetTabstopAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::SetTabstopAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  double dVar5;
  undefined4 *local_30 [6];
  longlong local_18;
  
  iVar4 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    dVar5 = (double)(**(code **)(**(int **)(param_1 + 4) + 0x50))();
    iVar4 = (int)dVar5;
    local_18 = (longlong)iVar4;
  }
  TabstopIndexIterator::TabstopIndexIterator
            ((TabstopIndexIterator *)local_30,(System *)param_2,iVar4);
  uVar1 = System::mode((System *)param_2);
  uVar2 = System::clipRect((System *)param_2);
  uVar3 = System::firstNode((System *)param_2);
  (*(code *)*local_30[0])(local_30,param_2,uVar3,uVar2,uVar1);
  TabstopIndexIterator::~TabstopIndexIterator((TabstopIndexIterator *)local_30);
  return 0;
}


