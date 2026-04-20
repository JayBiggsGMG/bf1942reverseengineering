/*
 * Program: BF1942_r.exe
 * Function: FUN_00895c54
 * Entry: 00895c54
 * Naming: address-based
 */


void FUN_00895c54(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = param_1 * 4;
  if (*(int *)(iVar4 + *(int *)(in_ECX + 0x5c)) != 0) {
    iVar1 = FUN_007f7c4a();
    if (iVar1 != 0) {
      (**(code **)(*(int *)**(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x5c)) + 0x158))(1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIStrategic\\SAI.cpp");
      iVar2 = FUN_006018db(0,local_3c,0x3a3,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Teleport Change.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      FUN_00895b93(param_1);
      (**(code **)(*(int *)**(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x5c)) + 0xb0))(iVar1);
      FUN_0083365f(iVar1);
      iVar1 = *DAT_00d35248;
      uVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x5c)) + 0xb0))();
      (**(code **)(iVar1 + 0xd0))(uVar3);
    }
  }
  return;
}


