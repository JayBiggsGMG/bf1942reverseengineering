/*
 * Program: BF1942_r.exe
 * Function: FUN_008b788e
 * Entry: 008b788e
 * Naming: address-based
 */


void FUN_008b788e(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_008ad05f();
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  in_ECX[4] = param_2;
  uVar1 = 1 << ((byte)param_1 & 0x1f);
  in_ECX[7] = param_1;
  *in_ECX = &PTR_LAB_00bb1bec;
  in_ECX[3] = (int)uVar1 >> 0x1f;
  in_ECX[2] = uVar1;
  if ((uVar1 - 1 & uVar1) != 0 || ((in_ECX[3] - 1) + (uint)(uVar1 != 0) & in_ECX[3]) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"!(m_controls & (m_controls-1))");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPAResetControls.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x44,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Only one control is allowed to be reseted");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


