/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setVectorParam
 * Entry: 00873420
 * Naming: semantic
 */


/* dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setVectorParam(std::string
   const&, dice::ref2::Vec4 const&) */

void __thiscall
dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::setVectorParam
          (BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *this,string *param_1,
          Vec4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
                    ((longlong)(int)this + 4,param_1);
  uVar3 = *(undefined8 *)param_2;
  *(undefined4 *)(iVar1 + 0xc) = 4;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(iVar1 + 0x28) = uVar3;
  *(undefined8 *)(iVar1 + 0x30) = uVar2;
  return;
}


