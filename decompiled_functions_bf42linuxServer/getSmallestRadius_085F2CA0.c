// Original: getSmallestRadius
// Cleaned: getSmallestRadius
// Address: 0x085F2CA0


/* dice::bf::ai::IPIPhysicalReal::getSmallestRadius() const */

void __thiscall dice::bf::ai::IPIPhysicalReal::getSmallestRadius(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getSmallestRadius(this_00);
  return;
}

