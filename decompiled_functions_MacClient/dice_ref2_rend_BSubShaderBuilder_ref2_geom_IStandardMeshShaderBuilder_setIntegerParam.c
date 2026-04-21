/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setIntegerParam
 * Entry: 008734a4
 * Naming: semantic
 */


/* dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setIntegerParam(std::string
   const&, int) */

void __thiscall
dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setIntegerParam
          (BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *this,string *param_1,
          int param_2)

{
  int iVar1;
  
  iVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
                    ((longlong)(int)this + 4,param_1);
  *(undefined4 *)(iVar1 + 0xc) = 2;
  *(int *)(iVar1 + 0x20) = param_2;
  return;
}


