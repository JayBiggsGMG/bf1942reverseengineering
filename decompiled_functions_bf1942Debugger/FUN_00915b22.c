/*
 * Program: BF1942_r.exe
 * Function: FUN_00915b22
 * Entry: 00915b22
 * Naming: address-based
 */


undefined4 FUN_00915b22(void)

{
  char cVar1;
  HANDLE pvVar2;
  int iVar3;
  int in_ECX;
  DWORD DVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int **)(in_ECX + 0x58) == (int *)0x0) {
    return 0;
  }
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
    iVar3 = FUN_006018db(3,local_3c,0xcf,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Did not get mutex!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    if (iVar3 != 1) {
      if ((iVar3 == 2) && (cVar1 = (**(code **)(**(int **)(in_ECX + 0x58) + 0x14))(), cVar1 != '\0')
         ) {
        (**(code **)(**(int **)(in_ECX + 0x58) + 8))(0);
      }
      goto LAB_00915be6;
    }
    uVar5 = 1;
  }
  (**(code **)(**(int **)(in_ECX + 0x58) + 0xc))(uVar5);
LAB_00915be6:
  pvVar2 = (HANDLE)(**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))();
  ReleaseMutex(pvVar2);
  return 1;
}


