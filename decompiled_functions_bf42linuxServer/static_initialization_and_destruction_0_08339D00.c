// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08339D00


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      maya::AwVector::zero._0_4_ = 0;
      maya::AwVector::zero._4_4_ = 0;
      maya::AwVector::zero._8_4_ = 0;
      maya::AwVector::zero._12_4_ = 0;
      maya::AwVector::zero._16_4_ = 0;
      maya::AwVector::zero._20_4_ = 0;
      maya::AwVector::xAxis._0_4_ = 0;
      maya::AwVector::xAxis._4_4_ = 0x3ff00000;
      maya::AwVector::xAxis._8_4_ = 0;
      maya::AwVector::xAxis._12_4_ = 0;
      maya::AwVector::xAxis._16_4_ = 0;
      maya::AwVector::xAxis._20_4_ = 0;
      maya::AwVector::yAxis._0_4_ = 0;
      maya::AwVector::yAxis._4_4_ = 0;
      maya::AwVector::yAxis._8_4_ = 0;
      maya::AwVector::yAxis._12_4_ = 0x3ff00000;
      maya::AwVector::yAxis._16_4_ = 0;
      maya::AwVector::yAxis._20_4_ = 0;
      maya::AwVector::zAxis._0_4_ = 0;
      maya::AwVector::zAxis._4_4_ = 0;
      maya::AwVector::zAxis._8_4_ = 0;
      maya::AwVector::zAxis._12_4_ = 0;
      maya::AwVector::zAxis._16_4_ = 0;
      maya::AwVector::zAxis._20_4_ = 0x3ff00000;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

