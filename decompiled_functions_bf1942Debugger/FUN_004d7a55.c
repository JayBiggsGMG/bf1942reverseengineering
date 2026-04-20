/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7a55
 * Entry: 004d7a55
 * Naming: address-based
 */


void FUN_004d7a55(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [8];
  uint local_c;
  int local_8;
  
  uVar1 = param_1;
  if (0x7f < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFSpawnSystem\\BFSpawnPointManager.cpp");
    iVar2 = FUN_006018db(4,local_30,0xb8,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "TBM: group nr out of range!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  piVar3 = (int *)FUN_004d6c77(&local_8,&param_1);
  if (*piVar3 == *(int *)(in_ECX + 0x58)) {
    iVar2 = thunk_FUN_00494e6c(0x44);
    if (iVar2 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_004d79d6();
    }
    if (local_8 == 0) {
      return;
    }
    local_c = uVar1;
    FUN_004d7286(local_14,&local_c);
  }
  *(uint *)(in_ECX + 0x60) = uVar1;
  return;
}


