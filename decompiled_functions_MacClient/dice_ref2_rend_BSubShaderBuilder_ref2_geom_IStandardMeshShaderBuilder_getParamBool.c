/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
 * Entry: 00873298
 * Naming: semantic
 */


/* dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool(std::string
   const&, __bool8&) */

undefined8 __thiscall
dice::ref2::rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
          (BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *this,string *param_1,
          __bool8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE4findISsEENST_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 4,param_1);
  if (local_20[0] == this + 8) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(local_20[0] + 0x18);
    if (iVar1 == 3) {
      *param_2 = local_20[0][0x30];
    }
    else if (iVar1 == 2) {
      if (*(int *)(local_20[0] + 0x2c) == 0) {
        *param_2 = 0;
      }
      else {
        if (*(int *)(local_20[0] + 0x2c) != 1) {
          return 0;
        }
        *param_2 = 1;
      }
    }
    else if (iVar1 == 1) {
      if (*(float *)(local_20[0] + 0x28) == 0.0) {
        *param_2 = 0;
      }
      else {
        if (*(float *)(local_20[0] + 0x28) != 1.0) {
          return 0;
        }
        *param_2 = 1;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


