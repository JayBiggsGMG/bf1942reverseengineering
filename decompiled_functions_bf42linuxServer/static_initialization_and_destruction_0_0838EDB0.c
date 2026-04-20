// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0838EDB0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::geom::Bsp::m_argDirection._0_4_ = 0;
      dice::ref2::geom::Bsp::m_argDirection._4_4_ = 0;
      dice::ref2::geom::Bsp::m_argDirection._8_4_ = 0;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

