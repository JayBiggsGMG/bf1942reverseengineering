/*
 * Program: Battlefield 1942
 * Function: dice::meme::RememberingTabstopManagerNode::onPreHide
 * Entry: 0051fdf0
 * Naming: semantic
 */


/* dice::meme::RememberingTabstopManagerNode::onPreHide(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

undefined8 __thiscall
dice::meme::RememberingTabstopManagerNode::onPreHide
          (RememberingTabstopManagerNode *this,System *param_1,Rectangle *param_2,Mode *param_3)

{
  Coordinate2 *pCVar1;
  undefined4 *local_30 [4];
  undefined4 local_20;
  
  if (this[0xc] != (RememberingTabstopManagerNode)0x0) {
    this[0xc] = (RememberingTabstopManagerNode)0x0;
    pCVar1 = (Coordinate2 *)System::pointerPosition(param_1);
    FindTabstopCoordinateIndexIterator::FindTabstopCoordinateIndexIterator
              ((FindTabstopCoordinateIndexIterator *)local_30,pCVar1);
    (*(code *)*local_30[0])(local_30,param_1,(longlong)(int)this + 4,param_2,param_3);
    *(undefined4 *)(this + 8) = local_20;
  }
  return 0;
}


