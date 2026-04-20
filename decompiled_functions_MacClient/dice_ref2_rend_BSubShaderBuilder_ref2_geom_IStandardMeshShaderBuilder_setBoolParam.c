/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setBoolParam
 * Entry: 00873468
 * Naming: semantic
 */


/* dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setBoolParam(std::string
   const&, __bool8) */

void __thiscall
dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setBoolParam
          (longlong param_1,undefined8 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
                    (param_1 + 4);
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined1 *)(iVar1 + 0x24) = param_3;
  return;
}


