/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8df7
 * Entry: 006f8df7
 * Naming: address-based
 */


undefined1 FUN_006f8df7(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_0060207d();
  piVar1 = *(int **)(in_ECX + 0x28);
  piVar2 = (int *)*piVar1;
  do {
    if (piVar2 == piVar1) {
      uVar7 = 0;
LAB_006f8e7b:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return uVar7;
    }
    iVar3 = *DAT_00c4d2a0;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_58,(char *)local_20);
    uVar6 = std::operator+(local_3c,pbVar5);
    cVar4 = (**(code **)(iVar3 + 0x10))(uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    if (cVar4 != '\0') {
      uVar7 = 1;
      goto LAB_006f8e7b;
    }
    thunk_FUN_0041bb6b();
    piVar1 = *(int **)(in_ECX + 0x28);
  } while( true );
}


