// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x081ACC30


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::world::nodeMemoryPool = (int *)0x0;
      dice::ref2::world::objectMemoryPool = (int *)0x0;
    }
    if ((param_1 == 0) && (dice::ref2::world::objectMemoryPool != (int *)0x0)) {
      (**(code **)(*dice::ref2::world::objectMemoryPool + 4))(dice::ref2::world::objectMemoryPool);
    }
    if ((param_1 == 0) && (dice::ref2::world::nodeMemoryPool != (int *)0x0)) {
      (**(code **)(*dice::ref2::world::nodeMemoryPool + 4))(dice::ref2::world::nodeMemoryPool);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

