/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24rend17BSubShaderBuilderINS0_4geom26IStandardMeshShaderBuilderEE14setStringParamERKSsS8_
 * Entry: 0087351c
 * Naming: semantic
 */


void __ZN4dice4ref24rend17BSubShaderBuilderINS0_4geom26IStandardMeshShaderBuilderEE14setStringParamERKSsS8_
               (longlong param_1,undefined8 param_2,string *param_3)

{
  int iVar1;
  
  iVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
                    (param_1 + 4);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  std::string::assign((string *)(iVar1 + 0x10),param_3);
  return;
}


