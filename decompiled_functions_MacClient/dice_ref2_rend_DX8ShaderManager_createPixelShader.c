/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::createPixelShader
 * Entry: 00251a34
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::createPixelShader(std::string const&) */

ulonglong __thiscall
dice::ref2::rend::DX8ShaderManager::createPixelShader(DX8ShaderManager *this,string *param_1)

{
  char cVar2;
  DX8PixelShader *this_00;
  __map_do_transform *p_Var1;
  ulonglong uVar3;
  DX8ShaderManager *local_40;
  uint local_3c;
  ref2 arStack_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  string asStack_20 [32];
  
  getFixPathDelimiters(arStack_38,param_1,'/');
  __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend14DX8PixelShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_40,this + 0x14,arStack_38);
  if (local_40 == this + 0x18) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    cVar2 = createPixelShader(this,(string *)arStack_38,&local_3c,(vector *)&local_2c);
    if (cVar2 == '\0') {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_2c);
      std::string::~string((string *)arStack_38);
      uVar3 = 0;
    }
    else {
      this_00 = operator_new(0x1c);
      uVar3 = (ulonglong)(int)this_00;
      if (uVar3 != 0) {
        DX8PixelShader::DX8PixelShader(this_00,this,local_3c,(vector *)&local_2c);
      }
      p_Var1 = std::
               __tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
               ::
               find_or_insert<std::string,std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>>
                         ((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           *)(this + 0x14),(string *)arStack_38);
      *(DX8PixelShader **)(p_Var1 + 0xc) = this_00;
      std::operator+(asStack_20,arStack_38,&DAT_009af8a0);
      (**(code **)(*io::fileChangeManager + 0xc))(io::fileChangeManager,this,asStack_20,0);
      std::string::~string(asStack_20);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_2c);
      std::string::~string((string *)arStack_38);
    }
  }
  else {
    (**(code **)**(undefined4 **)(local_40 + 0x18))();
    uVar3 = (ulonglong)*(uint *)(local_40 + 0x18);
    std::string::~string((string *)arStack_38);
  }
  return uVar3;
}


