// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08338930


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      maya::AwPoint::origin._0_4_ = 0;
      maya::AwPoint::origin._4_4_ = 0;
      maya::AwPoint::origin._8_4_ = 0;
      maya::AwPoint::origin._12_4_ = 0;
      maya::AwPoint::origin._16_4_ = 0;
      maya::AwPoint::origin._20_4_ = 0;
      maya::AwPoint::origin._24_4_ = 0;
      maya::AwPoint::origin._28_4_ = 0x3ff00000;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

