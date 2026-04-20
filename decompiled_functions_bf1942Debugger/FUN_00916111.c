/*
 * Program: BF1942_r.exe
 * Function: FUN_00916111
 * Entry: 00916111
 * Naming: address-based
 */


undefined4 FUN_00916111(void)

{
  HANDLE pvVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  DWORD DVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar3 = 0;
  if (*(int **)(in_ECX + 0x58) != (int *)0x0) {
    DVar4 = 0xffffffff;
    pvVar1 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    DVar4 = WaitForSingleObject(pvVar1,DVar4);
    if (DVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"hr == ((((DWORD )0x00000000L) ) + 0 )");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFSoundEngine\\ToneStream.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x1d1,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Did not get mutex!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x58) + 0x38))();
    pvVar1 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    ReleaseMutex(pvVar1);
  }
  return uVar3;
}


