/*
 * Program: BF1942_r.exe
 * Function: FUN_0089eb80
 * Entry: 0089eb80
 * Naming: address-based
 */


void FUN_0089eb80(undefined4 *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    FUN_0089e6ce();
    local_38 = *param_1;
    uStack_34 = param_1[1];
    uStack_30 = param_1[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_2c,param_2);
    local_10 = param_3;
    local_c = param_4;
    fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    local_8 = (float)fVar1;
    FUN_0089e978(*(undefined4 *)(in_ECX + 0x30),&local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  return;
}


