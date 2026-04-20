/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::pair<int,std::string>const,std::string>
 * Entry: 008467c0
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::pair<int, std::string > const,
   std::string >, std::__map_do_transform<std::pair<int, std::string > const, std::string,
   std::less<std::pair<int, std::string > const>, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform>
   >::find_or_insert<std::pair<int, std::string > const, std::string >(std::pair<int, std::string >
   const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<std::pair<int,std::string>const,std::string>
          (__tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,pair *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 local_50;
  undefined1 local_4f [3];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  string asStack_38 [12];
  string asStack_2c [44];
  
  uVar5 = __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE9find_leafIS2_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
                    (this,param_1,&local_4c,&local_50,local_4f);
  if (local_4c != 0) {
    bVar4 = true;
    uVar1 = *(uint *)(local_4c + 0xc);
    if ((int)*(uint *)param_1 <= (int)uVar1) {
      uVar2 = uVar1 ^ *(uint *)param_1;
      bVar3 = false;
      if ((-1 < (longlong)((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & uVar1) << 0x20)) &&
         (lVar6 = string::compare((string *)(local_4c + 0x10),(string *)(param_1 + 4)),
         lVar6 << 0x20 < 0)) {
        bVar3 = true;
      }
      if (!bVar3) {
        bVar4 = false;
      }
    }
    if (!bVar4) goto LAB_008468d0;
  }
  local_3c = *(undefined4 *)param_1;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  string::string(asStack_38,(string *)(param_1 + 4));
  string::string(asStack_2c,(string *)&local_48);
  iVar7 = __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS4_
                    (this,uVar5,local_50,local_4f[0],&local_3c);
  string::~string(asStack_2c);
  string::~string(asStack_38);
  string::~string((string *)&local_48);
  local_4c = iVar7;
LAB_008468d0:
  return (__map_do_transform *)(local_4c + 0xc);
}


