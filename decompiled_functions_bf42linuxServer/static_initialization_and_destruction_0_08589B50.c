// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08589B50


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::bf::ai::(anonymous_namespace)::north._0_4_ = 0;
      dice::bf::ai::(anonymous_namespace)::north._4_4_ = 0;
      dice::bf::ai::(anonymous_namespace)::north._8_4_ = 0x3f800000;
      dice::bf::ai::(anonymous_namespace)::east._0_4_ = 0x3f800000;
      dice::bf::ai::(anonymous_namespace)::east._4_4_ = 0;
      dice::bf::ai::(anonymous_namespace)::east._8_4_ = 0;
      dice::bf::ai::(anonymous_namespace)::northEast._0_4_ = 0x3f3504f3;
      dice::bf::ai::(anonymous_namespace)::northEast._4_4_ = 0;
      dice::bf::ai::(anonymous_namespace)::northEast._8_4_ = 0x3f3504f3;
      dice::bf::ai::(anonymous_namespace)::southEast._0_4_ = 0x3f3504f3;
      dice::bf::ai::(anonymous_namespace)::southEast._4_4_ = 0;
      dice::bf::ai::(anonymous_namespace)::southEast._8_4_ = 0xbf3504f3;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

