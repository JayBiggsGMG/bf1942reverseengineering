/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>
 * Entry: 0084f648
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const,
   dice::ref2::io::FlatArchive::File>, std::__map_do_transform<std::string, std::pair<std::string
   const, dice::ref2::io::FlatArchive::File>, dice::ref2::io::NoCaseStringCompare,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::find_or_insert<std::string, std::pair<std::string
   const, dice::ref2::io::FlatArchive::File> >(std::string const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>
          (__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_60;
  undefined1 local_5f [3];
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  string asStack_40 [12];
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE9find_leafISsEEPNSP_4nodeERKT_RST_Ru7__bool8SY_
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
    if (-1 < iVar2) goto LAB_0084f738;
  }
  local_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  uStack_44 = 0;
  string::string(asStack_40,param_1);
  local_34 = CONCAT44(local_58,uStack_54);
  local_2c = CONCAT44(local_50,uStack_4c);
  local_24 = CONCAT44(local_48,uStack_44);
  iVar2 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS8_
                    (this,uVar1,local_60,local_5f[0],asStack_40);
  string::~string(asStack_40);
  local_5c = iVar2;
LAB_0084f738:
  return (__map_do_transform *)(local_5c + 0xc);
}


