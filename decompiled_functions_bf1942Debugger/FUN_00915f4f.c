/*
 * Program: BF1942_r.exe
 * Function: FUN_00915f4f
 * Entry: 00915f4f
 * Naming: address-based
 */


float10 FUN_00915f4f(void)

{
  HANDLE pvVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  DWORD DVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  fVar3 = (float10)0;
  if ((*(char *)(in_ECX + 0x28) != '\0') && (*(int **)(in_ECX + 0x58) != (int *)0x0)) {
    DVar4 = 0xffffffff;
    pvVar1 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    DVar4 = WaitForSingleObject(pvVar1,DVar4);
    if (DVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"hr == ((((DWORD )0x00000000L) ) + 0 )");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFSoundEngine\\ToneStream.cpp");
      iVar2 = FUN_006018db(3,local_24,0x17f,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Did not get mutex!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x58) + 0x68))();
    local_8 = (float)fVar3;
    pvVar1 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    ReleaseMutex(pvVar1);
    fVar3 = (float10)local_8;
  }
  return fVar3;
}


