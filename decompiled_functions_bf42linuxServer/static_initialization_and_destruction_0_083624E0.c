// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x083624E0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  LoadStat *this;
  
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    this = operator_new(0x20);
    dice::ref2::LoadStat::LoadStat(this);
    dice::ref2::loadStat = this;
  }
  return;
}

