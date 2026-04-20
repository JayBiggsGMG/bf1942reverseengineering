// Original: getHealth
// Cleaned: getHealth
// Address: 0x085F2B70


/* dice::bf::ai::IPIPhysicalReal::getHealth() const */

longdouble __thiscall dice::bf::ai::IPIPhysicalReal::getHealth(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  longdouble lVar1;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  lVar1 = (longdouble)AIObjectPhysical::getHealth(this_00);
  return lVar1 / (longdouble)*(float *)(*(int *)(this_00 + 8) + 4);
}

