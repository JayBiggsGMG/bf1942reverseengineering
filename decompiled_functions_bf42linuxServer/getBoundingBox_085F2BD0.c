// Original: getBoundingBox
// Cleaned: getBoundingBox
// Address: 0x085F2BD0


/* dice::bf::ai::IPIPhysicalReal::getBoundingBox() */

void __thiscall dice::bf::ai::IPIPhysicalReal::getBoundingBox(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getCurrentBoundingBox(this_00);
  return;
}

