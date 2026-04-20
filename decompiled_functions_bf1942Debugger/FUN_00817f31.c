/*
 * Program: BF1942_r.exe
 * Function: FUN_00817f31
 * Entry: 00817f31
 * Naming: address-based
 */


undefined4
FUN_00817f31(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [24];
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = FUN_007ffa52();
  iVar2 = thunk_FUN_00494e6c(0x34);
  if (iVar2 != 0) {
    FUN_00831b6b(param_1,local_8,param_2,param_3,param_4);
  }
  uVar3 = FUN_008173e7();
  uVar5 = 0;
  iVar2 = FUN_007ffa52(0);
  FUN_008035a1(iVar2 + 1,uVar5);
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + local_8 * 4) = uVar3;
  *(undefined4 *)(in_ECX + 0x20) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  local_10 = uVar3;
  FUN_0081745d(local_2c);
  iVar2 = FUN_00817afe(local_c,local_4c);
  cVar1 = *(char *)(iVar2 + 4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AI\\AILandingZoneManager.cpp");
    iVar2 = FUN_006018db(3,local_48,0x93,local_28);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Could not add new landing zone ");
    std::operator<<(pbVar4,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return uVar3;
}


