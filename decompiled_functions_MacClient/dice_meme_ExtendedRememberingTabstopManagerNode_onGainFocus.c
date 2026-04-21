/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedRememberingTabstopManagerNode::onGainFocus
 * Entry: 00520040
 * Naming: semantic
 */


/* dice::meme::ExtendedRememberingTabstopManagerNode::onGainFocus(dice::meme::System&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

undefined8 __thiscall
dice::meme::ExtendedRememberingTabstopManagerNode::onGainFocus
          (ExtendedRememberingTabstopManagerNode *this,System *param_1,Rectangle *param_2,
          Mode *param_3)

{
  undefined4 *puVar1;
  double dVar2;
  undefined4 *local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  
  if (*(int **)(this + 8) != (int *)0x0) {
    dVar2 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
    local_18 = (longlong)(int)dVar2;
    FindTabstopIndexCoordinateIterator::FindTabstopIndexCoordinateIterator
              ((FindTabstopIndexCoordinateIterator *)local_30,param_1,(int)dVar2);
    (*(code *)*local_30[0])(local_30,param_1,(longlong)(int)this + 4,param_2,param_3);
    puVar1 = (undefined4 *)System::pointerPosition(param_1);
    *puVar1 = local_20;
    puVar1[1] = local_1c;
  }
  return 0;
}


