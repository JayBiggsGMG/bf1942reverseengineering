// Original: getMaterial
// Cleaned: getMaterial
// Address: 0x085F2870


/* dice::bf::ai::IPIPhysicalKnown::getMaterial() const */

void __thiscall dice::bf::ai::IPIPhysicalKnown::getMaterial(IPIPhysicalKnown *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getMaterial(this_00);
  return;
}

