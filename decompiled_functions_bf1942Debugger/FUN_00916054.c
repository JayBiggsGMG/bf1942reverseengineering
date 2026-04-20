/*
 * Program: BF1942_r.exe
 * Function: FUN_00916054
 * Entry: 00916054
 * Naming: address-based
 */


void FUN_00916054(int param_1)

{
  float fVar1;
  HANDLE pvVar2;
  int iVar3;
  int in_ECX;
  DWORD DVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int **)(in_ECX + 0x58) != (int *)0x0) {
    DVar4 = 0xffffffff;
    pvVar2 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    DVar4 = WaitForSingleObject(pvVar2,DVar4);
    if (DVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"hr == ((((DWORD )0x00000000L) ) + 0 )");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFSoundEngine\\ToneStream.cpp");
      iVar3 = FUN_006018db(3,local_3c,0x1c5,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Did not get mutex!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    (**(code **)(**(int **)(in_ECX + 0x58) + 0x28))(fVar1);
    pvVar2 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    ReleaseMutex(pvVar2);
  }
  return;
}


