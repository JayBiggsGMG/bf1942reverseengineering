// Original: getSpeed
// Cleaned: getSpeed
// Address: 0x085F1E60


/* dice::bf::ai::IPIMobileReal::getSpeed() */

void __thiscall dice::bf::ai::IPIMobileReal::getSpeed(IPIMobileReal *this)

{
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  AIObjectMobile::getSpeed(this_00);
  return;
}

