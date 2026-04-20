/*
 * Program: BF1942_r.exe
 * Function: FUN_0074c2b5
 * Entry: 0074c2b5
 * Naming: address-based
 */


undefined1 FUN_0074c2b5(int *param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_5;
  
  uVar4 = 0;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"pStreamer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    FUN_006018db(3,local_40,700,local_5c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  if ((param_2 != '\0') && (*(int *)(in_ECX + 0x1c) == 0)) {
    uVar2 = FUN_0073cfe3(*(undefined4 *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    cVar1 = FUN_0073af1d(in_ECX + -0x10);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_24 = FUN_0073ba85(*(undefined4 *)(in_ECX + 0x2c));
  FUN_006ca241();
  local_5 = 1;
  local_c = 0x18;
  if (*(int *)(in_ECX + 0x38) != 0) {
    do {
      cVar1 = (**(code **)(*(int *)(in_ECX + -0x10) + 0x3c))(uVar4,0,&local_18,2);
      if (cVar1 == '\0') {
        return 0;
      }
      local_10 = local_18;
      local_20 = FUN_0074b60c(uVar4);
      local_1c = FUN_0074b61f(uVar4);
      if ((((local_24 == 0xc) || (local_24 == 0xd)) || (local_24 == 0xe)) ||
         ((local_24 == 0xf || (local_24 == 0x10)))) {
        uVar5 = local_14;
        if (3 < local_1c) {
          uVar5 = local_14 * local_1c >> 2;
        }
      }
      else {
        iVar3 = FUN_006ca241();
        uVar5 = iVar3 * local_1c * local_20 >> 3;
      }
      if (param_2 == '\0') {
        (**(code **)(*param_1 + 0x1c))(local_10,local_c,uVar5);
      }
      else {
        (**(code **)(*param_1 + 0x18))();
      }
      local_c = local_c + uVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(in_ECX + 0x38));
  }
  return local_5;
}


