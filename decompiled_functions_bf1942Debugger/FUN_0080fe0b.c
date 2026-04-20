/*
 * Program: BF1942_r.exe
 * Function: FUN_0080fe0b
 * Entry: 0080fe0b
 * Naming: address-based
 */


void FUN_0080fe0b(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((DAT_00d23874 - 4U & -(uint)(DAT_00d23874 != 0)) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x6e5,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: No active AI Main");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)((-(uint)(DAT_00d23874 != 0) & DAT_00d23874 - 4U) + 4) +
                                0x2c))(1);
    piVar3 = (int *)(**(code **)(*(int *)((-(uint)(DAT_00d23874 != 0) & DAT_00d23874 - 4U) + 4) +
                                0x2c))(2);
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AI\\AIConsole.cpp");
      iVar1 = FUN_006018db(2,local_20,0x6ec,local_3c);
      iVar4 = 1;
    }
    else {
      if (piVar3 != (int *)0x0) {
        uVar5 = param_1;
        (**(code **)(*piVar2 + 0x28))(param_1);
        FUN_0087bed1(uVar5);
        (**(code **)(*piVar3 + 0x28))(param_1);
        FUN_0087bed1(param_1);
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AI\\AIConsole.cpp");
      iVar1 = FUN_006018db(2,local_20,0x6f1,local_3c);
      iVar4 = 2;
    }
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Error: No SAI available for side ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


