// Original: operator()
// Cleaned: operator
// Address: 0x0849CB80


/* dice::bf::ai::(anonymous namespace)::BBCreateFunctionFireLargeBore::TEMPNAMEPLACEHOLDERVALUE(int,
   std::string&, int, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

BBFireLargeBore * __thiscall
dice::bf::ai::(anonymous_namespace)::BBCreateFunctionFireLargeBore::operator()
          (undefined4 this,uint param_1,char *param_2,undefined1 param_3,undefined4 *param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  BBPFireInfantery *this_00;
  BBFireLargeBore *pBVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  BBPFire2d *unaff_EDI;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  allocator *paVar6;
  undefined4 uVar7;
  int *local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = std::string::compare(param_2);
  if (iVar1 == 0) {
    this_00 = operator_new(0x20);
    BBPFire2d::BBPFire2d((BBPFire2d *)this_00,param_1);
    pcVar5 = (char *)this_00;
    if (this_00 == (BBPFireInfantery *)0x0) {
      uVar7 = extraout_ECX;
      std::string::string((string *)local_11c,"",(allocator *)local_12c);
      paVar6 = (allocator *)local_14c;
      puVar4 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar6);
      ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)local_11c,puVar4,paVar6,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_11c);
    }
  }
  else {
    pcVar5 = "BBPFireInfantery";
    iVar1 = std::string::compare(param_2);
    if (iVar1 == 0) {
      this_00 = operator_new(0x24);
      BBPFireInfantery::BBPFireInfantery(this_00,param_1);
      if (this_00 == (BBPFireInfantery *)0x0) {
        uVar7 = extraout_ECX_00;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar6 = (allocator *)local_12c;
        puVar4 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar6);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar4,paVar6,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)local_15c);
      }
    }
    else {
      this_00 = (BBPFireInfantery *)0x0;
      pcVar5 = (char *)unaff_EDI;
    }
  }
  pBVar2 = operator_new(0x40);
  uVar3 = 0;
  local_15c[0] = (int *)std::
                        __simple_alloc<std::_List_node<unsigned_char>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *local_15c[0] = (int)local_15c[0];
  local_15c[0][1] = (int)local_15c[0];
  local_14c[0] = *local_15c[0];
  local_13c[0] = local_14c[0];
  std::list<unsigned_char,std::allocator<unsigned_char>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
            (local_15c,local_13c,*(undefined4 *)*param_5,(undefined4 *)*param_5,uVar3 & 0xffffff00);
  BBFireLargeBore::BBFireLargeBore
            (pBVar2,param_1 & 0xff,param_3,this_00,local_15c,param_6,param_7,0);
  if (pBVar2 == (BBFireLargeBore *)0x0) {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar6 = local_11c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar4,paVar6,pcVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  std::_List_base<unsigned_char,std::allocator<unsigned_char>>::clear
            ((_List_base<unsigned_char,std::allocator<unsigned_char>> *)local_15c);
  std::__default_alloc_template<true,0>::deallocate(local_15c[0],0xc);
  return pBVar2;
}

