/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>::find_or_insert<unsigned_int,dice::ref2::Profiler::ThreadInfo>
 * Entry: 00880f78
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo>&
   std::__tree_deleter<std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo>,
   std::__map_do_transform<unsigned int, dice::ref2::Profiler::ThreadInfo, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<unsigned int const,
   dice::ref2::Profiler::ThreadInfo> > >::find_or_insert<unsigned int,
   dice::ref2::Profiler::ThreadInfo>(unsigned int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
::find_or_insert<unsigned_int,dice::ref2::Profiler::ThreadInfo>
          (__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_e0;
  undefined1 local_df [3];
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  string asStack_80 [12];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIjEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (this,param_1,&local_dc,&local_e0,local_df);
  if ((local_dc == 0) || (iVar2 = local_dc, *(uint *)(local_dc + 0xc) < *param_1)) {
    local_88 = *param_1;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_84 = local_d8;
    string::string(asStack_80,(string *)&local_d4);
    local_70 = local_c4;
    local_74 = local_c8;
    local_68 = local_bc;
    local_6c = local_c0;
    local_60 = local_b4;
    local_64 = local_b8;
    local_58 = local_ac;
    local_5c = local_b0;
    local_50 = local_a4;
    local_54 = local_a8;
    local_48 = local_9c;
    local_4c = local_a0;
    local_40 = local_94;
    local_44 = local_98;
    local_38 = local_8c;
    local_3c = local_90;
    iVar2 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
                      (this,uVar1,local_e0,local_df[0],&local_88);
    string::~string(asStack_80);
    string::~string((string *)&local_d4);
  }
  return (pair *)(iVar2 + 0xc);
}


