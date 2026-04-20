// Original: operator()
// Cleaned: operator
// Address: 0x0849B9F0


/* dice::bf::ai::(anonymous namespace)::BBCreateFunctionIdle::TEMPNAMEPLACEHOLDERVALUE(int,
   std::string&, int, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

BBIdle * __thiscall
dice::bf::ai::(anonymous_namespace)::BBCreateFunctionIdle::operator()
          (undefined4 this,int param_1,char *param_2,uchar param_3,undefined4 param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  BBPIdle2d *this_00;
  BBIdle *this_01;
  undefined4 extraout_EDX;
  string *unaff_ESI;
  char *pcVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pcVar2 = "BBPIdle2d";
  iVar1 = std::string::compare(param_2);
  if (iVar1 == 0) {
    unaff_ESI = (string *)pcVar2;
    this_00 = operator_new(0xc);
    BBPIdle2d::BBPIdle2d(this_00,param_1);
    if (this_00 != (BBPIdle2d *)0x0) goto LAB_0849ba3a;
    unaff_ESI = local_11c;
    uVar5 = extraout_EDX;
    std::string::string(unaff_ESI,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,unaff_ESI,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
  }
  else {
    iVar1 = std::string::compare(param_2);
    if (iVar1 == 0) {
      this_00 = operator_new(0x10);
      BBPIdle3d::BBPIdle3d((BBPIdle3d *)this_00,param_1);
    }
    else {
      iVar1 = std::string::compare(param_2);
      if (iVar1 != 0) {
        this_00 = (BBPIdle2d *)0x0;
        goto LAB_0849ba3a;
      }
      this_00 = operator_new(0xc);
      BBPIdleInfantery::BBPIdleInfantery((BBPIdleInfantery *)this_00,param_1);
    }
    if (this_00 != (BBPIdle2d *)0x0) goto LAB_0849ba3a;
    unaff_ESI = local_15c;
    std::string::string(unaff_ESI,"",local_14c);
    std::string::string((string *)local_13c,"",local_12c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,unaff_ESI);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
  }
  std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
  std::string::~string(unaff_ESI);
LAB_0849ba3a:
  this_01 = operator_new(0x28);
  BBIdle::BBIdle(this_01,(uchar)param_1,param_3,(BBPIdle *)this_00,param_6,param_7);
  if (this_01 == (BBIdle *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar4 = local_12c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar3,paVar4,unaff_ESI);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  return this_01;
}

