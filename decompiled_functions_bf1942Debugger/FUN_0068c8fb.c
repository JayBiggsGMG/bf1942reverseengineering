/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c8fb
 * Entry: 0068c8fb
 * Naming: address-based
 */


uint FUN_0068c8fb(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_54 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined4 local_2c [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [8];
  undefined4 local_1c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 != 0) {
    do {
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x10))(local_54,local_8);
      puVar5 = local_2c;
      for (iVar2 = 9; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar5 = puVar5 + 1;
      }
      local_2c[1] = 0xc61c3c00;
      local_1c = 0x461c3c00;
      cVar1 = FUN_005ae835(param_1);
      if (cVar1 != '\0') {
        return local_8;
      }
      local_8 = local_8 + 1;
      uVar4 = (**(code **)(*param_2 + 0xc))();
    } while (local_8 < uVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\ToolRayTracer\\RayTracer.cpp");
  iVar2 = FUN_006018db(0,local_48,0x582,local_24);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Couldn\'t find nearest block");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return 0;
}


