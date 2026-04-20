/*
 * Program: BF1942_r.exe
 * Function: FUN_0091c261
 * Entry: 0091c261
 * Naming: address-based
 */


undefined4 FUN_0091c261(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_ECX[3] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_activeData == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFSoundEngine\\SoundScriptTemplateEffect.cpp");
    iVar1 = FUN_006018db(3,local_3c,0xab,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Trigger must be set outside a begin/end effect block.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(char *)(in_ECX + 2) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"m_triggerIsSet == false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFSoundEngine\\SoundScriptTemplateEffect.cpp");
    iVar1 = FUN_006018db(3,local_20,0xac,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Trigger set twice. Only one trigger per sound is allowed.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  *(undefined1 *)(in_ECX + 2) = 1;
  iVar1 = FUN_0091b5ba();
  if (iVar1 == 0) {
    *in_ECX = 1;
    iVar1 = 0;
  }
  else {
    if (in_ECX[1] != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"m_lastCtrlDest == CtrlDestParam::Volume");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFSoundEngine\\SoundScriptTemplateEffect.cpp");
      iVar1 = FUN_006018db(3,local_20,0xb6,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Triggers can only be connected to effects that controls the Volume.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    iVar1 = in_ECX[5];
    iVar2 = FUN_0091b5ba();
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + -4 + iVar2 * 4);
    *(undefined1 *)(iVar1 + 0x14) = 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


