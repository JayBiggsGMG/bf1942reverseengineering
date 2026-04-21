// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x083395B0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      maya::AwQuaternion::identity = 0;
      DAT_087488a4 = 0;
      DAT_087488a8 = 0;
      DAT_087488ac = 0;
      DAT_087488b0 = 0;
      DAT_087488b4 = 0;
      DAT_087488b8 = 0;
      DAT_087488bc = 0x3ff00000;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

