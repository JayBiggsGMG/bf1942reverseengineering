/*
 * Program: BF1942_r.exe
 * Function: FUN_0069e8ac
 * Entry: 0069e8ac
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069e8ac(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  memset(&DAT_00c73c88,0xde,0x930);
  memset(&DAT_00c6b1d0,0,0x80);
  memset(&DAT_00c6afd0,0,0x200);
  puVar3 = &DAT_00c6af38;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0x3f800000;
    puVar3 = puVar3 + 1;
  }
  DAT_00c6afcc = 0;
  _DAT_00c6b268 = 0;
  DAT_00c6b26c = 0;
  DAT_00c6b270 = 0;
  DAT_00c6b274 = 0;
  DAT_00c6b254 = 0;
  DAT_00c6b25c = &DAT_00c6b2b8;
  if (DAT_00c549c4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"renderer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Rend\\States.cpp");
    FUN_006018db(3,local_3c,0x77,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
  DAT_00c6b258 = piVar1;
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"dx8rend != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\Rend\\States.cpp");
    FUN_006018db(3,local_20,0x7c,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  DAT_00c6b264 = (**(code **)(*piVar1 + 0x1c4))();
  FUN_0069d474();
  return;
}


