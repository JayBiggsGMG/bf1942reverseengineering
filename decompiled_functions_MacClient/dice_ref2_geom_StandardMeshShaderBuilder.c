/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::StandardMeshShaderBuilder
 * Entry: 00329178
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::StandardMeshShaderBuilder() */

void __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::StandardMeshShaderBuilder
          (StandardMeshShaderBuilder *this)

{
  IStandardMeshShaderBuilder::IStandardMeshShaderBuilder((IStandardMeshShaderBuilder *)this);
  *(undefined **)this = &DAT_0096db68;
  std::
  map<std::string,dice::ref2::rend::BSubShaderBuilder<dice::ref2::rend::geom::IStandardMeshShaderBuilder>::Param,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::pair>>>
  ::map((map<std::string,dice::ref2::rend::BSubShaderBuilder<dice::ref2::rend::geom::IStandardMeshShaderBuilder>::Param,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::pair>>>
         *)(this + 4));
  *(undefined ***)this = &PTR_addRef_009214d0;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  init(this);
  return;
}


