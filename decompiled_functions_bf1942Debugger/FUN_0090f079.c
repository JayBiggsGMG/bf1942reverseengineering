/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f079
 * Entry: 0090f079
 * Naming: address-based
 */


void FUN_0090f079(void)

{
  DWORD DVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DVar1 = WaitForSingleObject(DAT_00d3af7c,0xffffffff);
  if (DVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"hr == ((((DWORD )0x00000000L) ) + 0 )");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFSoundEngine\\VoiceManager.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x19d,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Did not get mutex!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_0090ef7d(DAT_00d3b020,DAT_00d3b024);
  ReleaseMutex(DAT_00d3af7c);
  return;
}


