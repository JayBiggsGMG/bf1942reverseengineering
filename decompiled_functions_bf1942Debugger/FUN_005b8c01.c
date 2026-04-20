/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8c01
 * Entry: 005b8c01
 * Naming: address-based
 */


void FUN_005b8c01(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(char *)(DAT_00c1c248 + 0x3ee) == '\0') && (*(int **)(in_ECX[0x13] + 0x25c) != (int *)0x0))
  {
    (**(code **)(**(int **)(in_ECX[0x13] + 0x25c) + 0x2c))();
    piVar1 = (int *)thunk_FUN_0042029c();
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"startEffect");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\projectile.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x2b8,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Child must be a player object!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    in_ECX[0x4b] = piVar1[0x12];
    (**(code **)(*in_ECX + 0x7c))(piVar1);
    (**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 0x98))(0,0);
  }
  return;
}


