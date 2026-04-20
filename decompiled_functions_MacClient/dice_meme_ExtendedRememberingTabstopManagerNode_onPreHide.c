/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedRememberingTabstopManagerNode::onPreHide
 * Entry: 005201f4
 * Naming: semantic
 */


/* dice::meme::ExtendedRememberingTabstopManagerNode::onPreHide(dice::meme::System&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

undefined8 __thiscall
dice::meme::ExtendedRememberingTabstopManagerNode::onPreHide
          (ExtendedRememberingTabstopManagerNode *this,System *param_1,Rectangle *param_2,
          Mode *param_3)

{
  Coordinate2 *pCVar1;
  undefined4 *local_40 [4];
  uint local_30;
  undefined4 local_28;
  uint uStack_24;
  
  if ((this[0xc] != (ExtendedRememberingTabstopManagerNode)0x0) &&
     (this[0xc] = (ExtendedRememberingTabstopManagerNode)0x0, *(int *)(this + 8) != 0)) {
    pCVar1 = (Coordinate2 *)System::pointerPosition(param_1);
    FindTabstopCoordinateIndexIterator::FindTabstopCoordinateIndexIterator
              ((FindTabstopCoordinateIndexIterator *)local_40,pCVar1);
    (*(code *)*local_40[0])(local_40,param_1,(longlong)(int)this + 4,param_2,param_3);
    uStack_24 = local_30 ^ 0x80000000;
    local_28 = 0x43300000;
    (**(code **)(**(int **)(this + 8) + 0x4c))
              ((double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0),
               *(int **)(this + 8),param_1);
  }
  return 0;
}


