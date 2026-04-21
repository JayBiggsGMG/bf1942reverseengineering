/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::~PatchShaderBuilder
 * Entry: 002edbcc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::~PatchShaderBuilder() */

void __thiscall dice::ref2::geom::PatchShaderBuilder::~PatchShaderBuilder(PatchShaderBuilder *this)

{
  PatchShaderBuilder *pPVar1;
  PatchTerrainShader *this_00;
  
  *(undefined ***)this = &PTR_addRef_0091e818;
  pPVar1 = *(PatchShaderBuilder **)(this + 0x1c);
  while (pPVar1 != this + 0x18) {
    this_00 = *(PatchTerrainShader **)(pPVar1 + 0x18);
    if (this_00 != (PatchTerrainShader *)0x0) {
      PatchTerrainShader::~PatchTerrainShader(this_00);
      operator_delete(this_00);
    }
    pPVar1 = *(PatchShaderBuilder **)(this + 0x1c);
  }
  if (*(int **)(this + 0x1e0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1e0) + 4))();
  }
  if (*(int **)(this + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1dc) + 4))();
  }
  if (*(int **)(this + 0x1d8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1d8) + 4))();
  }
  if (*(int **)(this + 0x1d4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1d4) + 4))();
  }
  if (*(int **)(this + 0x1d0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1d0) + 4))();
  }
  std::string::~string((string *)(this + 0x1c0));
  std::string::~string((string *)(this + 0x1b4));
  std::string::~string((string *)(this + 0x1a8));
  std::string::~string((string *)(this + 0x2c));
  std::string::~string((string *)(this + 0x20));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,dice::ref2::geom::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,dice::ref2::geom::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x14));
  *(undefined **)this = &DAT_0096ade0;
  __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom19IPatchShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EED2Ev
            (this + 4);
  return;
}


