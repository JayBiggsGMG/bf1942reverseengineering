/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
 * Entry: 00873560
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
              (undefined8 param_1,string *param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  undefined1 local_80;
  undefined1 local_7f [3];
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined8 local_5c;
  undefined8 local_54;
  string asStack_48 [12];
  undefined4 local_3c;
  string asStack_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE9find_leafISsEEPNST_4nodeERKT_RSX_Ru7__bool8S__
                    (param_1,param_2,&local_7c,&local_80,local_7f);
  if (local_7c != 0) {
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      psVar4 = param_2 + 1;
    }
    else {
      psVar4 = *(string **)(param_2 + 8);
    }
    if (((ulonglong)*(byte *)(local_7c + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_7c + 0xd;
    }
    else {
      iVar2 = *(int *)(local_7c + 0x14);
    }
    iVar2 = _stricmp(iVar2,psVar4);
    if (-1 < iVar2) goto LAB_00873684;
  }
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  std::string::string(asStack_48,param_2);
  local_3c = local_78;
  std::string::string(asStack_38,(string *)&local_74);
  local_2c = local_68;
  local_28 = local_64;
  local_24 = local_60;
  local_20 = local_5c;
  local_18 = local_54;
  uVar3 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14insert_node_atEPNST_4nodeEu7__bool8u7__bool8RKSM_
                    (param_1,uVar1,local_80,local_7f[0],asStack_48);
  std::string::~string(asStack_38);
  std::string::~string(asStack_48);
  std::string::~string((string *)&local_74);
  local_7c = uVar3;
LAB_00873684:
  return local_7c + 0xc;
}


