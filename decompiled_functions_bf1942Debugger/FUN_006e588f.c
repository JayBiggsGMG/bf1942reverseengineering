/*
 * Program: BF1942_r.exe
 * Function: FUN_006e588f
 * Entry: 006e588f
 * Naming: address-based
 */


int * FUN_006e588f(LPVOID param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_3 != 0) {
    if (param_1 == (LPVOID)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\IoFile\\Win32FileSystem.cpp");
      FUN_006018db(3,local_3c,0x106,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if (*(int *)(in_ECX + 8) != 2) {
      if (((*(byte *)(in_ECX + 0x38) & 1) == 0) || (param_3 < 0x1f5)) {
        piVar3 = (int *)(in_ECX + -4);
        uVar6 = (**(code **)(*piVar3 + 0x2c))();
        cVar2 = (**(code **)(*piVar3 + 0x28))(0,param_2);
        if ((cVar2 != '\0') &&
           ((iVar7 = (**(code **)(*piVar3 + 0xc))(param_1,param_3), iVar7 != 0 &&
            (cVar2 = (**(code **)(*piVar3 + 0x28))(0,uVar6), cVar2 != '\0')))) {
          piVar3 = (int *)FUN_006e586c();
          return piVar3;
        }
      }
      else {
        piVar3 = (int *)FUN_006e5832();
        *(undefined1 *)(in_ECX + 0x14) = 1;
        puVar1 = DAT_00c745f0;
        DAT_00c745f0[9] = DAT_00c745f0[9] + param_3;
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        BVar4 = ReadFile(*(HANDLE *)(in_ECX + 0x10),param_1,param_3,(LPDWORD)0x0,
                         (LPOVERLAPPED)(piVar3 + 4));
        if (BVar4 != 0) {
          return piVar3;
        }
        DVar5 = GetLastError();
        if (DVar5 == 0x3e5) {
          return piVar3;
        }
        (**(code **)(*piVar3 + 4))();
      }
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}


