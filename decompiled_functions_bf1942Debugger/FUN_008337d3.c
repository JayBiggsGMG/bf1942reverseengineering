/*
 * Program: BF1942_r.exe
 * Function: FUN_008337d3
 * Entry: 008337d3
 * Naming: address-based
 */


void FUN_008337d3(int *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 != 0xc3ea) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"player->getClassID() == world::CID_BFPlayer");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\AIPlayer.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x1f,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Tried to lod agains a player that does not support BFPlayer.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *in_ECX = param_1;
  if (DAT_00d350f0 == 0) {
    iVar1 = thunk_FUN_00494e6c(0x40);
    if (iVar1 != 0) {
      thunk_FUN_0042aa27();
    }
    DAT_00d350f0 = FUN_00833733();
    thunk_FUN_0042af41();
  }
  return;
}


