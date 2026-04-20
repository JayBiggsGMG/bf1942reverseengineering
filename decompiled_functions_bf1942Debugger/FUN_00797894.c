/*
 * Program: BF1942_r.exe
 * Function: FUN_00797894
 * Entry: 00797894
 * Naming: address-based
 */


void FUN_00797894(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined1 local_55c [752];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_26c [28];
  undefined1 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  int local_23c;
  undefined4 local_238;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_208 [100];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [280];
  int local_8c;
  undefined4 local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_00484c0a();
  uVar1 = thunk_FUN_00487e69(local_55c);
  uVar1 = thunk_FUN_00485020(uVar1);
  thunk_FUN_00485020(uVar1);
  thunk_FUN_00426665();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_26c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28));
  local_248 = *(undefined4 *)(in_ECX + 0x58);
  local_240 = *(undefined4 *)(in_ECX + 0x48);
  local_250 = *(undefined1 *)(in_ECX + 0x60);
  local_244 = *(undefined4 *)(in_ECX + 0x5c);
  iVar2 = *(int *)(in_ECX + 0xbc);
  local_24c = 2;
  if ((((iVar2 != 2) && (local_24c = 1, iVar2 != 1)) && (local_24c = 3, iVar2 != 3)) &&
     (local_24c = 4, iVar2 != 4)) {
    if ((5 < iVar2) || (iVar2 < 1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_gameType < GPM_END && m_gameType > 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMenu\\CreateGameMenu.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x1f7,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Unknown game type.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    local_24c = *(undefined4 *)(in_ECX + 0xbc);
  }
  local_21c = *(undefined1 *)(in_ECX + 0xc1);
  local_23c = *(int *)(in_ECX + 0x50);
  if (local_23c == 0) {
    local_23c = -1;
  }
  local_238 = *(undefined4 *)(in_ECX + 0x54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_208,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100));
  local_228 = *(undefined4 *)(in_ECX + 0x84);
  local_220 = *(undefined4 *)(in_ECX + 0x88);
  local_224 = local_228;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMenu\\CreateGameMenu.cpp");
  iVar2 = FUN_006018db(0,local_20,0x20c,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "m_objectiveAttackerTicketsModis not properly set.");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  local_40 = *(undefined4 *)(in_ECX + 0x8c);
  local_240 = *(undefined4 *)(in_ECX + 0x48);
  local_230 = *(undefined4 *)(in_ECX + 0x90);
  local_218 = *(undefined4 *)(in_ECX + 0x94);
  local_214 = *(undefined4 *)(in_ECX + 0x98);
  local_210 = *(undefined4 *)(in_ECX + 0x9c);
  local_20c = *(undefined4 *)(in_ECX + 0xa0);
  local_8c = *(int *)(*(int *)(DAT_00d0a410 + 0x34) + 0x2e8);
  iVar2 = 0;
  if (0 < local_8c) {
    this = local_1a4;
    do {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_007958f8(local_20,iVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      iVar2 = iVar2 + 1;
      this = this + 0x1c;
    } while (iVar2 < local_8c);
  }
  thunk_FUN_0042639d(local_26c);
  thunk_FUN_004882a2();
  thunk_FUN_00426665();
  return;
}


