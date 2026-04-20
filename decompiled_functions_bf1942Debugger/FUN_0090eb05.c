/*
 * Program: BF1942_r.exe
 * Function: FUN_0090eb05
 * Entry: 0090eb05
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090eb05(void)

{
  int *piVar1;
  HANDLE pvVar2;
  int iVar3;
  int *in_ECX;
  DWORD DVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(*in_ECX + 0x58);
  if (piVar1 != (int *)0x0) {
    DVar4 = 0xffffffff;
    pvVar2 = (HANDLE)(**(code **)(*piVar1 + 0x4c))();
    DVar4 = WaitForSingleObject(pvVar2,DVar4);
    if (DVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"hr == ((((DWORD )0x00000000L) ) + 0 )");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFSoundEngine\\VoiceManager.cpp");
      iVar3 = FUN_006018db(3,local_3c,0x191,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Did not get mutex!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    (**(code **)(*piVar1 + 0x18))(_DAT_00d3af78);
    pvVar2 = (HANDLE)(**(code **)(*piVar1 + 0x4c))();
    ReleaseMutex(pvVar2);
  }
  return;
}


