// Function: FUN_00478c50
// Address: 00478c50


undefined4 * __thiscall FUN_00478c50(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined1 local_164;
  undefined1 local_163;
  undefined1 local_162;
  undefined1 local_161;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  CHAR local_104 [260];
  
  *param_1 = &PTR_LAB_008d78ec;
  param_1[2] = 0;
  param_1[3] = param_3;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  local_164 = 0x48;
  local_163 = 0x70;
  local_162 = 0x57;
  local_161 = 0x78;
  local_160 = 0x39;
  local_15f = 0x7a;
  local_15e = 0;
  uVar1 = FUN_0047f300(&local_164,*(undefined4 *)(param_3 + 0x58),&LAB_00478a60,1,param_1);
  param_1[6] = uVar1;
  *(undefined1 *)(param_1 + 4) = 0;
  uVar1 = FUN_00477030();
  param_1[2] = uVar1;
  GetCurrentDirectoryA(0x104,local_104);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158,local_104);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_13c,"\\MultiplayerServers\\GameSpyKeyMap.ini");
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_120,local_158);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_158,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158);
  return param_1;
}


