// Original: operator()
// Cleaned: operator
// Address: 0x0849C000


/* dice::bf::ai::(anonymous
   namespace)::BBCreateFunctionChangeLandingCraft::TEMPNAMEPLACEHOLDERVALUE(int, std::string&, int,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

BBChangeLandingCraft * __thiscall
dice::bf::ai::(anonymous_namespace)::BBCreateFunctionChangeLandingCraft::operator()
          (undefined4 this,int param_1,char *param_2,uchar param_3,undefined4 param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  BBChangeLandingCraft *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  BBPChangeLandingCraft *this_01;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = std::string::compare(param_2);
  if (iVar1 == 0) {
    this_01 = operator_new(0x14);
    BBPChangeLandingCraft::BBPChangeLandingCraft(this_01,param_1);
    if (this_01 == (BBPChangeLandingCraft *)0x0) {
      uVar4 = extraout_EDX;
      std::string::string(local_11c,"",local_12c);
      paVar3 = local_14c;
      puVar2 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar3);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,uVar4);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_11c);
    }
  }
  else {
    this_01 = (BBPChangeLandingCraft *)0x0;
  }
  this_00 = operator_new(0x28);
  BBChangeLandingCraft::BBChangeLandingCraft
            (this_00,(uchar)param_1,param_3,(PlanGenerator *)this_01,param_6,param_7);
  if (this_00 == (BBChangeLandingCraft *)0x0) {
    uVar4 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar3 = local_12c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar2,paVar3,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  return this_00;
}

