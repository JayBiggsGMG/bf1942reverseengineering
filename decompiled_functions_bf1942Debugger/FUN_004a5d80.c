/*
 * Program: BF1942_r.exe
 * Function: FUN_004a5d80
 * Entry: 004a5d80
 * Naming: address-based
 */


void FUN_004a5d80(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar2;
  int in_ECX;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  thunk_FUN_0042a2c5(0);
  if (((DAT_00c54414 == (int *)0x0) || (DAT_00c549c4 == (int *)0x0)) || (*(int *)(in_ECX + 8) == 0))
  {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"BFMainNewRend\\RenderSetup.cpp");
    iVar1 = FUN_006018db(4,local_50,0xb39,local_6c);
    piVar3 = DAT_00c54414;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "io::mainConsole ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,piVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  }
  (**(code **)(*DAT_00c54414 + 0x1c))(0x14,local_28);
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x14))();
  iVar2 = thunk_FUN_004284dc();
  local_14 = (iVar1 + 1) * iVar2 + 4;
  local_8 = (float)local_14;
  if (local_14 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  (**(code **)(*DAT_00c549c4 + 0x40))(local_30,local_2c,local_34,&local_18);
  local_10 = 0x3f800000;
  local_c = (float)local_18;
  if (local_18 < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_c = local_8 / local_c;
  FUN_006a0869(&local_10);
  FUN_006a0d39();
  local_8 = 0.0;
  for (local_c = (float)local_24; local_c != (float)local_20; local_c = (float)((int)local_c + 0x1c)
      ) {
    iVar1 = **(int **)(in_ECX + 8);
    iVar2 = (**(code **)(iVar1 + 0x14))(local_c);
    local_14 = (iVar2 + 1) * (int)local_8 + 2;
    (**(code **)(iVar1 + 0x10))(0x40000000,(float)local_14);
    local_8 = (float)((int)local_8 + 1);
  }
  thunk_FUN_0042d3e9();
  return;
}


