/*
 * Program: BF1942_r.exe
 * Function: FUN_00915d20
 * Entry: 00915d20
 * Naming: address-based
 */


void FUN_00915d20(undefined4 param_1)

{
  HANDLE pvVar1;
  int iVar2;
  int in_ECX;
  DWORD DVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(char *)(in_ECX + 0x28) != '\0') && (*(int **)(in_ECX + 0x58) != (int *)0x0)) {
    DVar3 = 0xffffffff;
    pvVar1 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    DVar3 = WaitForSingleObject(pvVar1,DVar3);
    if (DVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"hr == ((((DWORD )0x00000000L) ) + 0 )");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFSoundEngine\\ToneStream.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x158,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Did not get mutex!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    (**(code **)(**(int **)(in_ECX + 0x58) + 0x6c))(param_1);
    pvVar1 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
    ReleaseMutex(pvVar1);
  }
  return;
}


