/*
 * Program: BF1942_r.exe
 * Function: FUN_009103d0
 * Entry: 009103d0
 * Naming: address-based
 */


void FUN_009103d0(void)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  if (DAT_00d3af7c != (HANDLE)0x0) {
    while (DAT_00d3b034 != 0) {
      FUN_0090f150(local_8,*(undefined4 *)(DAT_00d3b030 + 4));
    }
    DVar1 = WaitForSingleObject(DAT_00d3af7c,0xffffffff);
    if (DVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"hr == ((((DWORD )0x00000000L) ) + 0 )");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFSoundEngine\\VoiceManager.cpp");
      iVar2 = FUN_006018db(3,local_24,0x220,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Did not get mutex!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    FUN_0090faae(0,0);
    ReleaseMutex(DAT_00d3af7c);
    for (uVar3 = 0; (DAT_00d3b010 != 0 && (uVar3 < (uint)(DAT_00d3b014 - DAT_00d3b010 >> 2)));
        uVar3 = uVar3 + 1) {
      (**(code **)(*(int *)**(undefined4 **)(DAT_00d3b010 + uVar3 * 4) + 0x58))();
      FUN_0090f393(DAT_00d3b004,DAT_00d3b010 + uVar3 * 4);
    }
    FUN_0090faae(0,0);
  }
  return;
}


