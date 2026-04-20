/*
 * Program: BF1942_r.exe
 * Function: FUN_00834567
 * Entry: 00834567
 * Naming: address-based
 */


void FUN_00834567(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 != *(int *)(in_ECX + 0x18c)) && (piVar1 = (int *)(in_ECX + 0x1d4), *piVar1 != -1)) {
    (**(code **)(*DAT_00d34f40 + 0x5c))(piVar1);
    *piVar1 = -1;
  }
  if (param_1 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x194);
  }
  else if (param_1 == 1) {
    uVar2 = *(undefined4 *)(in_ECX + 0x198);
  }
  else {
    if (param_1 < 2) goto LAB_00834657;
    if (param_1 < 4) {
      uVar2 = *(undefined4 *)(in_ECX + 0x19c);
    }
    else {
      if (param_1 != 4) goto LAB_00834657;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBot\\BotMain.cpp");
      FUN_006018db(3,local_3c,0x119b,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (*(int *)(in_ECX + 0x18c) != 4) {
        *(int *)(in_ECX + 0x1a4) = *(int *)(in_ECX + 0x18c);
        *(undefined4 *)(in_ECX + 0x1a8) = *(undefined4 *)(in_ECX + 400);
      }
      uVar2 = *(undefined4 *)(in_ECX + 0x1a0);
    }
  }
  *(undefined4 *)(in_ECX + 400) = uVar2;
LAB_00834657:
  *(int *)(in_ECX + 0x18c) = param_1;
  return;
}


