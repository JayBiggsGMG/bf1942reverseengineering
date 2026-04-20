/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getValidPosition
 * Entry: 0066a82c
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getValidPosition(dice::ref2::Pos3&) */

void __thiscall dice::bf::ai::IPIMobileReal::getValidPosition(IPIMobileReal *this,Pos3 *param_1)

{
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  AIObjectMobile::getValidPosition(this_00,param_1);
  return;
}


