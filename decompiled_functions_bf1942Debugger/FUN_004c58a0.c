/*
 * Program: BF1942_r.exe
 * Function: FUN_004c58a0
 * Entry: 004c58a0
 * Naming: address-based
 */


void FUN_004c58a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  CHAR local_168 [260];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  
  *in_ECX = &PTR_FUN_00b3300c;
  in_ECX[2] = 0;
  in_ECX[3] = param_2;
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  FUN_004c5312();
  in_ECX[0x18] = 0;
  local_10 = 0x48;
  local_f = 0x70;
  local_e = 0x57;
  local_d = 0x78;
  local_c = 0x39;
  local_b = 0x7a;
  local_a = 0;
  uVar1 = FUN_004cdaa3(&local_10,*(undefined4 *)(in_ECX[3] + 0x58),FUN_004c56fc,1,in_ECX);
  in_ECX[6] = uVar1;
  *(undefined1 *)(in_ECX + 4) = 0;
  uVar1 = FUN_004c77ad();
  in_ECX[2] = uVar1;
  GetCurrentDirectoryA(0x104,local_168);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,local_168);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"\\MultiplayerServers\\GameSpyKeyMap.ini");
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_64,local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_2c,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


