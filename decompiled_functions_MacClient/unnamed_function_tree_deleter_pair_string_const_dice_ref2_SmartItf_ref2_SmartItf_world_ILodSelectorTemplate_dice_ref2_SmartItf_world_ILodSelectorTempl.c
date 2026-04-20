/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>>
 * Entry: 0080eb68
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,
   dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate> >,
   std::__map_do_transform<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,
   dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate> >,
   dice::ref2::SmartItf::NoCaseStringCompare, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform>
   >::find_or_insert<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,
   dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate> > >(std::string
   const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::
find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>>
          (__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  int *local_28;
  string asStack_20 [12];
  int *local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE9find_leafISsEEPNSQ_4nodeERKT_RSU_Ru7__bool8SZ_
                    (this,(longlong)(int)param_1,&local_2c,&local_30,local_2f);
  if (local_2c != 0) {
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      uVar4 = (longlong)(int)param_1 + 1;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(param_1 + 8);
    }
    if (((ulonglong)*(byte *)(local_2c + 0xc) << 0x20) >> 0x27 == 0) {
      iVar3 = local_2c + 0xd;
    }
    else {
      iVar3 = *(int *)(local_2c + 0x14);
    }
    iVar2 = _stricmp(iVar3,uVar4);
    iVar3 = local_2c;
    if (-1 < iVar2) goto LAB_0080ec88;
  }
  local_28 = (int *)0x0;
  string::string(asStack_20,param_1);
  local_14 = local_28;
  if (local_28 != (int *)0x0) {
    (**(code **)*local_28)();
  }
  iVar3 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE14insert_node_atEPNSQ_4nodeEu7__bool8u7__bool8RKS9_
                    (this,uVar1,local_30,local_2f[0],asStack_20);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  string::~string(asStack_20);
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))();
  }
LAB_0080ec88:
  return (__map_do_transform *)(iVar3 + 0xc);
}


