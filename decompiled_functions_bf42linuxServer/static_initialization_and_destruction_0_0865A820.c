// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0865A820


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  TemperatureTreeModifiers *this;
  undefined4 extraout_ECX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (param_2 == 0xffff) {
    this = dice::bf::ai::(anonymous_namespace)::defaultModifiers;
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      this = operator_new(0x5e4);
      dice::bf::ai::TemperatureTreeModifiers::TemperatureTreeModifiers(this);
      if (this == (TemperatureTreeModifiers *)0x0) {
        uVar3 = extraout_ECX;
        std::string::string(local_11c,"",local_12c);
        paVar2 = local_14c;
        puVar1 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar2);
        dice::ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar1,paVar2,uVar3);
        std::operator<<(local_fc,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_11c);
      }
    }
    dice::bf::ai::(anonymous_namespace)::defaultModifiers = this;
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

