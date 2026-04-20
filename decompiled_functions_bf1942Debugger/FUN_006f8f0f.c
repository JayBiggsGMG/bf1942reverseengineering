/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8f0f
 * Entry: 006f8f0f
 * Naming: address-based
 */


undefined4 FUN_006f8f0f(undefined4 param_1,undefined4 param_2,byte param_3)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00601e31();
  if (*(undefined4 **)(in_ECX + 0x10) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  do {
    if (puVar4 == *(undefined4 **)(in_ECX + 0x10)) {
      uVar5 = 0;
LAB_006f8f94:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      return uVar5;
    }
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)puVar4[2] + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar2);
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (local_20,local_3c,0);
    if (uVar3 != *(uint *)npos_exref) {
      if ((param_3 & 2) != 0) {
        cVar1 = (**(code **)(*(int *)puVar4[2] + 0x10))();
        if (cVar1 == '\0') goto LAB_006f8f82;
      }
      if ((param_3 & 4) != 0) {
        cVar1 = (**(code **)(*(int *)puVar4[2] + 0x14))();
        if (cVar1 == '\0') goto LAB_006f8f82;
      }
      uVar5 = puVar4[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      goto LAB_006f8f94;
    }
LAB_006f8f82:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


