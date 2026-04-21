// Original: operator()
// Cleaned: operator
// Address: 0x0849B180


/* dice::bf::ai::(anonymous namespace)::BBCreateFunctionAvoid::TEMPNAMEPLACEHOLDERVALUE(int,
   std::string&, int, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

BBAvoid * __thiscall
dice::bf::ai::(anonymous_namespace)::BBCreateFunctionAvoid::operator()
          (undefined4 this,uint param_1,char *param_2,undefined1 param_3,undefined4 *param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  BBPAvoidCollision2d *this_00;
  BBAvoid *pBVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  BBPAvoidCollision2d *unaff_EDI;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  allocator *paVar7;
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
    BBPAvoidCollision2d::BBPAvoidCollision2d(this_00,param_1);
    unaff_EDI = this_00;
    if (this_00 == (BBPAvoidCollision2d *)0x0) {
      uVar3 = extraout_ECX;
      std::string::string((string *)local_11c,"",(allocator *)local_12c);
      paVar7 = (allocator *)local_14c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar7);
      ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)local_11c,puVar5,paVar7,uVar3);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_11c);
    }
  }
  else {
    iVar1 = std::string::compare(param_2);
    if (iVar1 == 0) {
      this_00 = operator_new(0x20);
      BBPAvoidCollision3d::BBPAvoidCollision3d((BBPAvoidCollision3d *)this_00,param_1);
      uVar3 = extraout_ECX_00;
    }
    else {
      pcVar6 = "BBPAvoidCollisionInfantery";
      iVar1 = std::string::compare(param_2);
      if (iVar1 != 0) {
        this_00 = (BBPAvoidCollision2d *)0x0;
        goto LAB_0849b1ca;
      }
      unaff_EDI = (BBPAvoidCollision2d *)pcVar6;
      this_00 = operator_new(0x20);
      BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery
                ((BBPAvoidCollisionInfantery *)this_00,param_1);
      uVar3 = extraout_ECX_01;
    }
    if (this_00 == (BBPAvoidCollision2d *)0x0) {
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar7 = (allocator *)local_12c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar7);
      ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar5,paVar7,uVar3);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
  }
LAB_0849b1ca:
  pBVar2 = operator_new(0x34);
  uVar4 = 0;
  local_15c[0] = (int *)std::
                        __simple_alloc<std::_List_node<unsigned_char>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *local_15c[0] = (int)local_15c[0];
  local_15c[0][1] = (int)local_15c[0];
  local_14c[0] = *local_15c[0];
  local_13c[0] = local_14c[0];
  std::list<unsigned_char,std::allocator<unsigned_char>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
            (local_15c,local_13c,*(undefined4 *)*param_5,(undefined4 *)*param_5,uVar4 & 0xffffff00);
  BBAvoid::BBAvoid(pBVar2,param_1 & 0xff,param_3,this_00,local_15c,param_6,param_7);
  if (pBVar2 == (BBAvoid *)0x0) {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = local_11c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar5,paVar7,unaff_EDI);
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

