/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE4findISsEENST_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 00873700
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE4findISsEENST_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14do_lower_boundISsEEPNST_4nodeERKT_SX_SX_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if (iVar1 != param_2 + 4) {
    if (((ulonglong)*(byte *)(iVar1 + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = iVar1 + 0xd;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = *(byte **)(param_3 + 8);
    }
    iVar2 = _stricmp(param_3,iVar2);
    if (-1 < iVar2) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = param_2 + 4;
  return;
}


