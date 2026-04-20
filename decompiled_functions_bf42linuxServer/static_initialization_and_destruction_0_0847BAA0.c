// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0847BAA0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  AILandingZoneManager *this;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      this = operator_new(0x28);
      dice::bf::ai::AILandingZoneManager::AILandingZoneManager(this);
      dice::bf::ai::AILandingZoneManager::m_instance = this;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

