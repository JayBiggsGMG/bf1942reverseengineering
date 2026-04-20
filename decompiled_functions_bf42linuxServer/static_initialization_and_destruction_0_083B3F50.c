// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x083B3F50


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::geom::SimpleGeom::mBoxVertexBlock = (int *)0x0;
    }
    if ((param_1 == 0) && (dice::ref2::geom::SimpleGeom::mBoxVertexBlock != (int *)0x0)) {
      (**(code **)(*dice::ref2::geom::SimpleGeom::mBoxVertexBlock + 4))
                (dice::ref2::geom::SimpleGeom::mBoxVertexBlock);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

