/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::~DX8ShaderManager
 * Entry: 002511fc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::~DX8ShaderManager() */

void __thiscall dice::ref2::rend::DX8ShaderManager::~DX8ShaderManager(DX8ShaderManager *this)

{
  DX8VertexShader *this_00;
  DX8PixelShader *this_01;
  undefined8 uVar1;
  DX8ShaderManager *local_30;
  DX8ShaderManager *local_2c [11];
  
  *(undefined ***)this = &PTR_addRef_009181f8;
  local_30 = *(DX8ShaderManager **)(this + 0x10);
  while (local_30 != this + 0xc) {
    this_00 = *(DX8VertexShader **)(local_30 + 0x18);
    DX8VertexShader::clearManager(this_00);
    if (*(int *)(this + 0x20) != 0) {
      uVar1 = (**(code **)(*(int *)this_00 + 0xc))(this_00);
      (**(code **)(**(int **)(this + 0x20) + 0x138))(*(int **)(this + 0x20),uVar1);
      _g_d3dVertexShaderCount = _g_d3dVertexShaderCount + -1;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_30);
  }
  local_2c[0] = *(DX8ShaderManager **)(this + 0x1c);
  while (local_2c[0] != this + 0x18) {
    this_01 = *(DX8PixelShader **)(local_2c[0] + 0x18);
    DX8PixelShader::clearManager(this_01);
    if (*(int *)(this + 0x20) != 0) {
      uVar1 = (**(code **)(*(int *)this_01 + 0xc))(this_01);
      (**(code **)(**(int **)(this + 0x20) + 0x168))(*(int **)(this + 0x20),uVar1);
      _g_d3dPixelShaderCount = _g_d3dPixelShaderCount + -1;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_2c);
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 8))();
    *(undefined4 *)(this + 0x20) = 0;
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8PixelShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x14));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::DX8VertexShader*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 8));
  return;
}


