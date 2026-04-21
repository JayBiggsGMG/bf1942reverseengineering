/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::~StandardMeshShaderBuilder
 * Entry: 00329224
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::~StandardMeshShaderBuilder() */

void __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::~StandardMeshShaderBuilder
          (StandardMeshShaderBuilder *this)

{
  undefined4 *puVar1;
  StandardMeshShader *this_00;
  
  *(undefined ***)this = &PTR_addRef_009214d0;
  puVar1 = *(undefined4 **)(this + 0x1c);
  while (puVar1 != puVar1 + *(int *)(this + 0x20)) {
    this_00 = (StandardMeshShader *)*puVar1;
    if (this_00 != (StandardMeshShader *)0x0) {
      StandardMeshShader::~StandardMeshShader(this_00);
      operator_delete(this_00);
    }
    puVar1 = *(undefined4 **)(this + 0x1c);
  }
  std::
  __vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>
                    *)(this + 0x90));
  std::string::~string((string *)(this + 0x34));
  std::string::~string((string *)(this + 0x28));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c));
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  *(undefined **)this = &DAT_0096db68;
  __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EED2Ev
            ((longlong)(int)this + 4);
  return;
}


