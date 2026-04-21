// Original: operator()
// Cleaned: operator
// Address: 0x0849B920


/* dice::bf::ai::(anonymous namespace)::BBCreateFunctionFireUnarmed::TEMPNAMEPLACEHOLDERVALUE(int,
   std::string&, int, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

BBFireUnarmed *
dice::bf::ai::(anonymous_namespace)::BBCreateFunctionFireUnarmed::operator()
          (undefined4 param_1,uchar param_2,undefined4 param_3,uchar param_4)

{
  BBFireUnarmed *this;
  undefined4 extraout_EDX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this = operator_new(0x2c);
  BBFireUnarmed::BBFireUnarmed(this,param_2,param_4);
  if (this == (BBFireUnarmed *)0x0) {
    uVar3 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar2 = local_14c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  return this;
}

