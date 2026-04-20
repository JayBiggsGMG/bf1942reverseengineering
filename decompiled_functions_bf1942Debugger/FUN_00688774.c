/*
 * Program: BF1942_r.exe
 * Function: FUN_00688774
 * Entry: 00688774
 * Naming: address-based
 */


void FUN_00688774(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if (param_2 == (int *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x34))();
    local_10 = *puVar2;
    local_c = (float)puVar2[1];
    uVar1 = puVar2[2];
    local_8 = uVar1;
    if (DAT_00c54448 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
      iVar3 = FUN_006018db(0,local_2c,0x527,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "No terrain found");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    else {
      fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_10,uVar1);
      local_c = (float)fVar4;
      local_8 = uVar1;
      (**(code **)(*param_2 + 0x38))(&local_10);
    }
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
  }
  return;
}


