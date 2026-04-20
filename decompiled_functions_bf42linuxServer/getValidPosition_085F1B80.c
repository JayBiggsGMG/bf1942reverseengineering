// Original: getValidPosition
// Cleaned: getValidPosition
// Address: 0x085F1B80


/* dice::bf::ai::IPIMobileReal::getValidPosition(dice::ref2::Pos3&) */

undefined1 __thiscall
dice::bf::ai::IPIMobileReal::getValidPosition(IPIMobileReal *this,Pos3 *param_1)

{
  undefined1 uVar1;
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  uVar1 = AIObjectMobile::getValidPosition(this_00,param_1);
  return uVar1;
}

