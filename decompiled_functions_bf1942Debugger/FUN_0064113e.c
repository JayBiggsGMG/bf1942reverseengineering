/*
 * Program: BF1942_r.exe
 * Function: FUN_0064113e
 * Entry: 0064113e
 * Naming: address-based
 */


void FUN_0064113e(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  DAT_00c5692d = DAT_00c5692c == '\0';
  local_8 = 0;
  DAT_00c5692c = '\x01';
  DAT_00c5692e = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"Engine\\ToolTerrain\\Editor.cpp");
  iVar1 = FUN_006018db(0,local_40,0x3cb,local_24);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_5c,"Terrain editor Enable()");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar3 = thunk_FUN_0047159c();
  iVar1 = 0;
  if (uVar3 != 0) {
    for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
      iVar1 = iVar1 + 1;
    }
    iVar1 = iVar1 + -1;
  }
  FUN_008040cf(iVar1);
  if (DAT_00c56930 == 0) {
    iVar1 = thunk_FUN_00494e6c(0x68);
    if (iVar1 == 0) {
      DAT_00c56930 = 0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"roadMap");
      local_8 = 1;
      DAT_00c56930 = FUN_0080595d(local_24,0,0,6,DAT_00d34b88,DAT_00d34b80);
    }
    if ((local_8 & 1) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  return;
}


