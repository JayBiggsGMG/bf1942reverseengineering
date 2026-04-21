/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::remove
 * Entry: 00251368
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::remove(dice::ref2::rend::DX8VertexShader*) */

void __thiscall
dice::ref2::rend::DX8ShaderManager::remove(DX8ShaderManager *this,DX8VertexShader *param_1)

{
  undefined8 uVar1;
  DX8ShaderManager *local_20;
  string asStack_1c [28];
  
  if (*(int *)(this + 0x20) != 0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    (**(code **)(**(int **)(this + 0x20) + 0x138))(*(int **)(this + 0x20),uVar1);
    _g_d3dVertexShaderCount = _g_d3dVertexShaderCount + -1;
  }
  local_20 = *(DX8ShaderManager **)(this + 0x10);
  while( true ) {
    if (local_20 == this + 0xc) {
      return;
    }
    if (*(DX8VertexShader **)(local_20 + 0x18) == param_1) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  std::operator+(asStack_1c,local_20 + 0xc,&DAT_009af8ac);
  (**(code **)(*io::fileChangeManager + 0x10))(io::fileChangeManager,this,asStack_1c);
  std::string::~string(asStack_1c);
  __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend15DX8VertexShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
            (this + 8,local_20);
  return;
}


