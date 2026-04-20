/*
 * Program: BF1942_r.exe
 * Function: FUN_006e59b2
 * Entry: 006e59b2
 * Naming: address-based
 */


int * FUN_006e59b2(LPCVOID param_1,undefined4 param_2,DWORD param_3)

{
  char cVar1;
  int *piVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (param_3 != 0) {
    if (param_1 == (LPCVOID)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\IoFile\\Win32FileSystem.cpp");
      FUN_006018db(3,local_24,0x15a,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (*(int *)(in_ECX + 8) != 0) {
      if ((*(byte *)(in_ECX + 0x38) & 1) == 0) {
        piVar2 = (int *)(in_ECX + -4);
        local_8 = (**(code **)(*piVar2 + 0x2c))();
        cVar1 = (**(code **)(*piVar2 + 0x28))(0,param_2);
        if (((cVar1 != '\0') && (iVar5 = (**(code **)(*piVar2 + 0x10))(param_1,param_3), iVar5 != 0)
            ) && (cVar1 = (**(code **)(*piVar2 + 0x28))(0,local_8), cVar1 != '\0')) {
          piVar2 = (int *)FUN_006e586c();
          return piVar2;
        }
      }
      else {
        piVar2 = (int *)FUN_006e5832();
        BVar3 = WriteFile(*(HANDLE *)(in_ECX + 0x10),param_1,param_3,(LPDWORD)0x0,
                          (LPOVERLAPPED)(piVar2 + 4));
        if (BVar3 != 0) {
          return piVar2;
        }
        DVar4 = GetLastError();
        if (DVar4 == 0x3e5) {
          return piVar2;
        }
        (**(code **)(*piVar2 + 4))();
      }
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}


