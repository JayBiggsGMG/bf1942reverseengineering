/*
 * Program: BF1942_r.exe
 * Function: FUN_008bedc7
 * Entry: 008bedc7
 * Naming: address-based
 */


undefined4 FUN_008bedc7(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 8) + 0x30))();
    *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 8) = **(undefined4 **)(iVar1 + 4);
  }
  else if (*(int *)(in_ECX + 0x18) == 1) {
    fVar2 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 8) + 0x6c))();
    *(float *)(*(int *)(in_ECX + 0x20) + 8) = (float)fVar2;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPWrapperWeapon.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x46,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown valueId");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *param_2 = 1;
  *(bool *)param_3 = *(char *)(in_ECX + 0x28) == '\0';
  return 1;
}


