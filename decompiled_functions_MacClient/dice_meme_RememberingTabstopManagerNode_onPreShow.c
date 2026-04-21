/*
 * Program: Battlefield 1942
 * Function: dice::meme::RememberingTabstopManagerNode::onPreShow
 * Entry: 0051fd3c
 * Naming: semantic
 */


/* dice::meme::RememberingTabstopManagerNode::onPreShow(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

undefined8 __thiscall
dice::meme::RememberingTabstopManagerNode::onPreShow
          (RememberingTabstopManagerNode *this,System *param_1,Rectangle *param_2,Mode *param_3)

{
  undefined4 *puVar1;
  undefined4 *local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  
  if (this[0xc] == (RememberingTabstopManagerNode)0x0) {
    this[0xc] = (RememberingTabstopManagerNode)0x1;
    FindTabstopIndexCoordinateIterator::FindTabstopIndexCoordinateIterator
              ((FindTabstopIndexCoordinateIterator *)local_30,param_1,*(int *)(this + 8));
    (*(code *)*local_30[0])(local_30,param_1,(longlong)(int)this + 4,param_2,param_3);
    puVar1 = (undefined4 *)System::pointerPosition(param_1);
    *puVar1 = local_20;
    puVar1[1] = local_1c;
  }
  return 0;
}


