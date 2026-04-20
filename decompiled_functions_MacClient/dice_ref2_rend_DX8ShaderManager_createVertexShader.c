/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::createVertexShader
 * Entry: 002515a4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::createVertexShader(std::string const&, std::vector<unsigned
   int, std::allocator<unsigned int> > const&) */

ulonglong __thiscall
dice::ref2::rend::DX8ShaderManager::createVertexShader
          (DX8ShaderManager *this,string *param_1,vector *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar4;
  DX8VertexShader *this_00;
  __map_do_transform *p_Var3;
  DX8ShaderManager *local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  ref2 arStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar2 != 0) {
    getFixPathDelimiters(arStack_34,param_1,'/');
    std::string::assign((string *)&local_58,(string *)arStack_34);
    std::string::~string((string *)arStack_34);
    __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend15DX8VertexShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
              (&local_60,this + 8,&local_58);
    if (local_60 != this + 0xc) {
      (**(code **)**(undefined4 **)(local_60 + 0x18))();
      uVar1 = *(uint *)(local_60 + 0x18);
      std::string::~string((string *)&local_58);
      return (ulonglong)uVar1;
    }
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar2 == 0) {
    buildDeclaration(this,param_2,(vector *)&local_40);
    std::string::string(asStack_28,"");
    cVar4 = createVertexShader(this,asStack_28,(vector *)&local_40,&local_5c,(vector *)&local_4c);
    std::string::~string(asStack_28);
    if (cVar4 == '\0') {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_40);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_4c);
      std::string::~string((string *)&local_58);
      return 0;
    }
  }
  else {
    buildDeclaration(this,param_2,(vector *)&local_40);
    cVar4 = createVertexShader(this,(string *)&local_58,(vector *)&local_40,&local_5c,
                               (vector *)&local_4c);
    if (cVar4 == '\0') {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_40);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_4c);
      std::string::~string((string *)&local_58);
      return 0;
    }
  }
  this_00 = operator_new(0x28);
  if ((longlong)(int)this_00 != 0) {
    DX8VertexShader::DX8VertexShader(this_00,this,local_5c,(vector *)&local_4c,(vector *)&local_40);
  }
  p_Var3 = std::
           __tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::
           find_or_insert<std::string,std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>>
                     ((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 8),(string *)&local_58);
  *(DX8VertexShader **)(p_Var3 + 0xc) = this_00;
  std::operator+(asStack_1c,&local_58,&DAT_009af8ac);
  (**(code **)(*io::fileChangeManager + 0xc))(io::fileChangeManager,this,asStack_1c,0);
  std::string::~string(asStack_1c);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_40);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_4c);
  std::string::~string((string *)&local_58);
  return (longlong)(int)this_00;
}


