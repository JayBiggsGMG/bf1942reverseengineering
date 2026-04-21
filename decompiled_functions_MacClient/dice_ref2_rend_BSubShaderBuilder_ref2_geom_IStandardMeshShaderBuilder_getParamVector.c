/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamVector
 * Entry: 0087321c
 * Naming: semantic
 */


/* dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamVector(std::string
   const&, dice::ref2::Vec4&) */

undefined8 __thiscall
dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamVector
          (BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *this,string *param_1,
          Vec4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE4findISsEENST_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 4,param_1);
  if ((local_20[0] == this + 8) || (*(int *)(local_20[0] + 0x18) != 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    uVar2 = *(undefined8 *)(local_20[0] + 0x3c);
    *(undefined8 *)param_2 = *(undefined8 *)(local_20[0] + 0x34);
    *(undefined8 *)(param_2 + 8) = uVar2;
  }
  return uVar1;
}


