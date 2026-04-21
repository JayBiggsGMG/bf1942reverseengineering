/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamString
 * Entry: 008733a8
 * Naming: semantic
 */


/* dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamString(std::string
   const&, std::string&) */

undefined8 __thiscall
dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamString
          (BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *this,string *param_1,
          string *param_2)

{
  undefined8 uVar1;
  BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE4findISsEENST_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 4,param_1);
  if ((local_20[0] == this + 8) || (*(int *)(local_20[0] + 0x18) != 0)) {
    uVar1 = 0;
  }
  else {
    std::string::assign(param_2,(string *)(local_20[0] + 0x1c));
    uVar1 = 1;
  }
  return uVar1;
}


