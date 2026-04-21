// Function: FUN_0058e790
// Address: 0058e790


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_0058e790(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *_Str1;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_2c [2];
  undefined4 *local_24;
  undefined4 local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_2c[0] = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  local_24 = (undefined4 *)FUN_0045baf0(0xc);
  if (local_24 != (undefined4 *)0x0) {
    *local_24 = local_24;
  }
  if (local_24 + 1 != (undefined4 *)0x0) {
    local_24[1] = local_24;
  }
  local_20 = 0;
  uVar5 = FUN_005ac540();
  FUN_0058e730(uVar5);
  puVar3 = local_24;
  if (local_24 != (undefined4 *)0x0) {
    for (puVar1 = (undefined4 *)*local_24; puVar1 != puVar3; puVar1 = (undefined4 *)*puVar1) {
      piVar2 = (int *)puVar1[2];
      cVar4 = (**(code **)(*piVar2 + 0x28))();
      if (cVar4 != '\0') {
        pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(param_2);
        _Str1 = (char *)(**(code **)(*piVar2 + 8))();
        iVar7 = _stricmp(_Str1,pcVar6);
        if (iVar7 == 0) {
          pcVar6 = (char *)(**(code **)(*piVar2 + 0xc))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_1c,pcVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_1c,"\n");
        }
      }
      param_1 = local_2c[0];
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar3;
  }
  FUN_0078ffe0(local_2c,uVar5,puVar3);
  FUN_0045bb60(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


