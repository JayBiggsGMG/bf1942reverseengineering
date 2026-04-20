/*
 * Program: BF1942_r.exe
 * Function: FUN_00688865
 * Entry: 00688865
 * Naming: address-based
 */


void FUN_00688865(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c54448 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x541,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No collision agaist ground found");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
  }
  else {
    fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(*param_2,param_2[2]);
    uVar1 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = (float)fVar3;
    param_1[2] = uVar1;
  }
  return;
}


