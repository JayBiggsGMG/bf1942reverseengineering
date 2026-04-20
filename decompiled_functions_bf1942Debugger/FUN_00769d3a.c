/*
 * Program: BF1942_r.exe
 * Function: FUN_00769d3a
 * Entry: 00769d3a
 * Naming: address-based
 */


undefined4 FUN_00769d3a(uint param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((uint)in_ECX[0xe] <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"lodLevel < m_unNumLods");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
    FUN_006018db(3,local_3c,0x104,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (in_ECX[8] == 0) {
    iVar4 = *(int *)(param_1 * 0x38 + 0xc + in_ECX[0x26]);
    if (iVar4 != 0) {
      thunk_FUN_00494f9e(iVar4);
    }
    *(undefined4 *)(param_1 * 0x38 + 0xc + in_ECX[0x26]) = 0;
LAB_00769df9:
    uVar3 = 0;
  }
  else {
    piVar2 = (int *)(in_ECX[0x26] + param_1 * 0x38);
    if ((*piVar2 == 0) || (piVar2[0xc] != 0)) {
      piVar2[0xc] = piVar2[0xc] + -1;
    }
    else {
      cVar1 = (**(code **)(*in_ECX + 0x44))(param_1);
      if (cVar1 == '\0') goto LAB_00769df9;
      *(undefined1 *)(param_1 * 0x38 + 0x35 + in_ECX[0x26]) = 1;
      cVar1 = FUN_007692e9();
      if ((cVar1 != '\0') && (DAT_00c4d2b4 != 0)) {
        cVar1 = (**(code **)(in_ECX[5] + 0x24))();
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
          iVar4 = FUN_006018db(0,local_20,0x123,local_3c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Failed to cache texture.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


