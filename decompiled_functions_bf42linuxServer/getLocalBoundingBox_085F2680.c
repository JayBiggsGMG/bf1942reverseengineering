// Original: getLocalBoundingBox
// Cleaned: getLocalBoundingBox
// Address: 0x085F2680


/* dice::bf::ai::IPIPhysicalKnown::getLocalBoundingBox() */

void __thiscall dice::bf::ai::IPIPhysicalKnown::getLocalBoundingBox(IPIPhysicalKnown *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getLocalBoundingBox(this_00);
  return;
}

