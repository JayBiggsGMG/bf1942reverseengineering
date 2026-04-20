/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::registerThread
 * Entry: 003a44ec
 * Naming: semantic
 */


/* dice::ref2::Profiler::registerThread(unsigned int, unsigned int, std::string const&) */

void __thiscall
dice::ref2::Profiler::registerThread(Profiler *this,uint param_1,uint param_2,string *param_3)

{
  pair *ppVar1;
  uint uStack0000001c;
  uint local_70 [2];
  uint local_68;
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
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  uStack0000001c = param_1;
  local_68 = param_2;
  std::string::assign((string *)&local_64,param_3);
  local_54 = 0;
  local_58 = 0;
  local_4c = 0;
  local_50 = 0;
  local_44 = 0;
  local_48 = 0;
  local_3c = 0;
  local_40 = 0;
  local_34 = 0x540be400;
  local_38 = 2;
  local_2c = 0x540be400;
  local_30 = 2;
  local_24 = 0;
  local_28 = 0;
  local_1c = 0;
  local_20 = 0;
  __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIjEENSO_18__generic_iteratorILu7__bool80EEERKT_
            (local_70,(longlong)(int)this + 0x1520,&stack0x0000001c);
  if ((ulonglong)local_70[0] != ((longlong)(int)this + 0x1524U & 0xffffffff)) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
    ::erase_one<unsigned_int>
              ((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                *)(this + 0x1520),&stack0x0000001c);
  }
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
           ::find_or_insert<unsigned_int,dice::ref2::Profiler::ThreadInfo>
                     ((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                       *)(this + 0x1520),&stack0x0000001c);
  *(uint *)(ppVar1 + 4) = local_68;
  std::string::assign((string *)(ppVar1 + 8),(string *)&local_64);
  *(undefined4 *)(ppVar1 + 0x18) = local_54;
  *(undefined4 *)(ppVar1 + 0x14) = local_58;
  *(undefined4 *)(ppVar1 + 0x20) = local_4c;
  *(undefined4 *)(ppVar1 + 0x1c) = local_50;
  *(undefined4 *)(ppVar1 + 0x28) = local_44;
  *(undefined4 *)(ppVar1 + 0x24) = local_48;
  *(undefined4 *)(ppVar1 + 0x30) = local_3c;
  *(undefined4 *)(ppVar1 + 0x2c) = local_40;
  *(undefined4 *)(ppVar1 + 0x38) = local_34;
  *(undefined4 *)(ppVar1 + 0x34) = local_38;
  *(undefined4 *)(ppVar1 + 0x40) = local_2c;
  *(undefined4 *)(ppVar1 + 0x3c) = local_30;
  *(undefined4 *)(ppVar1 + 0x48) = local_24;
  *(undefined4 *)(ppVar1 + 0x44) = local_28;
  *(undefined4 *)(ppVar1 + 0x50) = local_1c;
  *(undefined4 *)(ppVar1 + 0x4c) = local_20;
  std::string::~string((string *)&local_64);
  return;
}


