/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::reloadVertexShader
 * Entry: 00252eec
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::reloadVertexShader(std::string const&) */

void __thiscall
dice::ref2::rend::DX8ShaderManager::reloadVertexShader(DX8ShaderManager *this,string *param_1)

{
  DX8VertexShader *this_00;
  vector *pvVar1;
  char cVar2;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend15DX8VertexShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_30,(longlong)(int)this + 8,param_1);
  this_00 = *(DX8VertexShader **)(local_30 + 0x18);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  pvVar1 = (vector *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
  cVar2 = createVertexShader(this,param_1,pvVar1,&local_2c,(vector *)&local_28);
  if (cVar2 == '\0') {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_28);
  }
  else {
    DX8VertexShader::setData(this_00,local_2c,(vector *)&local_28);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_28);
  }
  return;
}


