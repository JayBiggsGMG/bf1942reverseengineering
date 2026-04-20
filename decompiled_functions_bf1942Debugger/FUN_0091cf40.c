/*
 * Program: BF1942_r.exe
 * Function: FUN_0091cf40
 * Entry: 0091cf40
 * Naming: address-based
 */


undefined4 FUN_0091cf40(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = in_ECX + 3;
  if (*piVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFSoundEngine\\SoundScriptTemplateEffect.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x45,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "endEffect call with no previous beginEffect.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = *(int *)*piVar1;
  in_ECX[1] = iVar2;
  if ((iVar2 == 0) && (*in_ECX != 0)) {
    *(undefined1 *)((int *)*piVar1 + 5) = 1;
  }
  FUN_0091ccc7(piVar1);
  *piVar1 = 0;
  return 1;
}


