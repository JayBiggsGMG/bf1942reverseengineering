/*
 * Program: BF1942_r.exe
 * Function: FUN_008952a7
 * Entry: 008952a7
 * Naming: address-based
 */


undefined4 FUN_008952a7(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_3 * 4 + *(int *)(in_ECX + 0x5c)) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"m_bots[botId] != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    iVar1 = FUN_006018db(3,local_28,0xb4e,local_44);
    pcVar3 = " is an unregistrered bot.";
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),param_3
                       );
    std::operator<<(pbVar2,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_c = *(undefined4 *)(*(int *)(param_3 * 4 + *(int *)(in_ECX + 0x5c)) + 0xc);
  iVar1 = param_2;
  FUN_007ff5c1(param_2);
  local_8 = FUN_00800727(iVar1);
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"sob != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIStrategic\\SAI.cpp");
    iVar1 = FUN_006018db(3,local_44,0xb54,local_28);
    pcVar3 = " ordered to unknown strategic object ";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Bot ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_3);
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  FUN_00892642(param_1,local_8,param_4,in_ECX);
  return local_c;
}


