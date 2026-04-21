// Original: getLastPassedPortal
// Cleaned: getLastPassedPortal
// Address: 0x085F1CC0


/* dice::bf::ai::IPIMobileReal::getLastPassedPortal() const */

void __thiscall dice::bf::ai::IPIMobileReal::getLastPassedPortal(IPIMobileReal *this)

{
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  AIObjectMobile::getLastPassedPortal(this_00);
  return;
}

