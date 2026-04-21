/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>
 * Entry: 008c7ac8
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const, std::list<unsigned int,
   std::allocator<unsigned int> > >, std::__map_do_transform<std::string, std::pair<std::string
   const, std::list<unsigned int, std::allocator<unsigned int> > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::find_or_insert<std::string, std::pair<std::string
   const, std::list<unsigned int, std::allocator<unsigned int> > > >(std::string const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::
find_or_insert<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>
          (__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_60;
  undefined1 local_5f [3];
  int local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined1 *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined1 *local_44;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>> a_Stack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  string asStack_30 [12];
  __list_imp<unsigned_int,std::allocator<unsigned_int>> a_Stack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafISsEEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (this,(longlong)(int)param_1,&local_5c,&local_60,local_5f);
  if (local_5c != 0) {
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      uVar3 = (longlong)(int)param_1 + 1;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_1 + 8);
    }
    if (((ulonglong)*(byte *)(local_5c + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_5c + 0xd;
    }
    else {
      iVar2 = *(int *)(local_5c + 0x14);
    }
    iVar2 = _stricmp(iVar2,uVar3);
    if (-1 < iVar2) goto LAB_008c7bf8;
  }
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(a_Stack_40);
  string::string(asStack_30,param_1);
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter((allocator *)a_Stack_24)
  ;
  __list_imp<unsigned_int,std::allocator<unsigned_int>>::
  init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
            (a_Stack_24,local_38,auStack_3c);
  iVar2 = __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS6_
                    (this,uVar1,local_60,local_5f[0],asStack_30);
  local_44 = auStack_20;
  local_48 = local_1c;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_4c,a_Stack_24,&local_48,&local_44);
  string::~string(asStack_30);
  local_50 = auStack_3c;
  local_54 = local_38;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_58,a_Stack_40,&local_54,&local_50);
  local_5c = iVar2;
LAB_008c7bf8:
  return (__map_do_transform *)(local_5c + 0xc);
}


