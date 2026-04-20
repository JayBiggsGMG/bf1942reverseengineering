// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08352CA0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  Manager *this;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      this = operator_new(0x30);
      dice::ref2::console::Manager::Manager(this);
      dice::ref2::console::manager = this;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

