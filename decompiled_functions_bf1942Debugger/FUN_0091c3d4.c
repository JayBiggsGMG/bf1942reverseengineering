/*
 * Program: BF1942_r.exe
 * Function: FUN_0091c3d4
 * Entry: 0091c3d4
 * Naming: address-based
 */


uint FUN_0091c3d4(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  uVar1 = FUN_0091b5a7();
  if (param_1 < uVar1) {
    iVar4 = param_1 * 0x10;
    local_8 = iVar4;
    iVar2 = FUN_0091b5ba();
    param_1 = 0;
    if (iVar2 != 0) {
      iVar2 = thunk_FUN_00494e6c(0x14);
      uVar1 = 0;
      if (iVar2 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = FUN_0092032a();
      }
      if (param_1 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"false");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"BFSoundEngine\\SoundScriptTemplateEffect.cpp");
        iVar2 = FUN_006018db(3,local_24,0xca,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Out of memory. Could not create sound effect.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      iVar4 = iVar4 + *(int *)(in_ECX + 0x14);
      iVar2 = FUN_0091b5ba();
      if (iVar2 != 0) {
        do {
          FUN_00920389(*(undefined4 *)(*(int *)(iVar4 + 4) + uVar1 * 4),param_2);
          iVar4 = *(int *)(in_ECX + 0x14) + local_8;
          uVar1 = uVar1 + 1;
          uVar3 = FUN_0091b5ba();
        } while (uVar1 < uVar3);
      }
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


