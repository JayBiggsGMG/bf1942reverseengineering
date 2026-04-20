/*
 * Program: BF1942_r.exe
 * Function: FUN_00714230
 * Entry: 00714230
 * Naming: address-based
 */


void FUN_00714230(void)

{
  undefined1 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  _OSVERSIONINFOA local_d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_007133cd(0);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  _vector_constructor_iterator_
            ((void *)(in_ECX + 0x40),4,2,(_func_void_ptr_void_ptr *)&LAB_006daf13);
  _vector_constructor_iterator_
            ((void *)(in_ECX + 0x48),4,2,(_func_void_ptr_void_ptr *)&LAB_0040b523);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0x3e99999a;
  *(undefined4 *)(in_ECX + 0x5c) = 0x3e99999a;
  *(undefined4 *)(in_ECX + 0x60) = 0x3e99999a;
  *(undefined4 *)(in_ECX + 100) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x68) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x70) = 0x3fd9999a;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0x40a00000;
  FUN_00714114(0x80);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  iVar2 = FUN_00742bb8();
  if (iVar2 == 0) {
    *(undefined1 *)(in_ECX + 0x7c) = 0;
  }
  else {
    local_d0.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_d0);
    uVar1 = 1;
    if ((local_d0.dwPlatformId != 1) ||
       ((local_d0.dwMajorVersion < 5 &&
        ((local_d0.dwMajorVersion != 4 || (local_d0.dwMinorVersion == 0)))))) {
      uVar1 = 0;
    }
    *(undefined1 *)(in_ECX + 0x7c) = uVar1;
  }
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x7c) == '\0') {
    pcVar4 = "false";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomPatchTerrain\\WaterPatch.cpp");
  iVar2 = FUN_006018db(2,local_3c,0x52,local_20);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Ati Win98 fix: ");
  std::operator<<(pbVar3,pcVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


