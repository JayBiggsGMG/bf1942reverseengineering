/*
 * Program: BF1942_r.exe
 * Function: FUN_006e45d9
 * Entry: 006e45d9
 * Naming: address-based
 */


uint FUN_006e45d9(int *param_1)

{
  int *piVar1;
  char cVar2;
  BOOL BVar3;
  uint uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"result != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\Win32FileSystem.cpp");
    FUN_006018db(3,local_3c,0x13b,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if ((char)piVar1[2] == '\0') {
    uVar4 = piVar1[3];
  }
  else {
    cVar2 = (**(code **)(*piVar1 + 0xc))();
    if (cVar2 == '\0') {
      (**(code **)(*piVar1 + 0x10))(100000);
    }
    *(undefined1 *)(in_ECX + 0x14) = 0;
    param_1 = (int *)0x0;
    BVar3 = GetOverlappedResult(*(HANDLE *)(in_ECX + 0x10),(LPOVERLAPPED)(piVar1 + 4),
                                (LPDWORD)&param_1,1);
    uVar4 = -(uint)(BVar3 != 0) & (uint)param_1;
  }
  return uVar4;
}


