/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,char_const*>,std::__map_do_transform<std::string,std::pair<std::string_const,char_const*>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::pair<std::string_const,char_const*>>
 * Entry: 00881afc
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const, char const*>,
   std::__map_do_transform<std::string, std::pair<std::string const, char const*>,
   dice::ref2::NoCaseStringCompare, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform>
   >::find_or_insert<std::string, std::pair<std::string const, char const*> >(std::string const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,char_const*>,std::__map_do_transform<std::string,std::pair<std::string_const,char_const*>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<std::string,std::pair<std::string_const,char_const*>>
          (__tree_deleter<std::pair<std::string_const,char_const*>,std::__map_do_transform<std::string,std::pair<std::string_const,char_const*>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  string asStack_28 [12];
  undefined4 local_1c;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsPKcENSt18__map_do_transformISsS4_N4dice4ref219NoCaseStringCompareESaIS5_ELu7__bool80EE13value_compareESaIS5_EE9find_leafISsEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (this,(longlong)(int)param_1,&local_2c,&local_30,local_2f);
  if (local_2c != 0) {
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      uVar3 = (longlong)(int)param_1 + 1;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_1 + 8);
    }
    if (((ulonglong)*(byte *)(local_2c + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_2c + 0xd;
    }
    else {
      iVar2 = *(int *)(local_2c + 0x14);
    }
    iVar2 = _stricmp(iVar2,uVar3);
    if (-1 < iVar2) goto LAB_00881bc0;
  }
  string::string(asStack_28,param_1);
  local_1c = 0;
  iVar2 = __ZNSt14__tree_deleterISt4pairIKSsPKcENSt18__map_do_transformISsS4_N4dice4ref219NoCaseStringCompareESaIS5_ELu7__bool80EE13value_compareESaIS5_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS5_
                    (this,uVar1,local_30,local_2f[0],asStack_28);
  string::~string(asStack_28);
  local_2c = iVar2;
LAB_00881bc0:
  return (__map_do_transform *)(local_2c + 0xc);
}


