/*
 * Program: BF1942_r.exe
 * Function: FUN_0080ffaa
 * Entry: 0080ffaa
 * Naming: address-based
 */


float10 FUN_0080ffaa(void)

{
  int iVar1;
  int *piVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  float10 fVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((DAT_00d23874 - 4U & -(uint)(DAT_00d23874 != 0)) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x6fe,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: No active AI Main");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this_00 = local_20;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)((-(uint)(DAT_00d23874 != 0) & DAT_00d23874 - 4U) + 4) +
                                0x2c))(1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))();
      fVar3 = (float10)FUN_0087bedb();
      return fVar3;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db(2,local_20,0x704,local_3c);
    iVar4 = 1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Error: No SAI available for side ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this_00 = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
  return (float10)-1.0;
}


