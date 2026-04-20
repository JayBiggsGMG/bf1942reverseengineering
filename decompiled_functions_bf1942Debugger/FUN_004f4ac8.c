/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4ac8
 * Entry: 004f4ac8
 * Naming: address-based
 */


void FUN_004f4ac8(char param_1)

{
  float fVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  FUN_004f432f(0,0);
  local_8 = **(int **)(in_ECX + 0x34);
  if ((int *)local_8 != *(int **)(in_ECX + 0x34)) {
    do {
      if ((*(int *)(*(int *)(local_8 + 0x10) + 4) == 3) &&
         ((param_1 != '\0' ||
          (fVar1 = *(float *)(*(int *)(local_8 + 0x10) + 0x4c), fVar1 < 0.0 != (fVar1 == 0.0))))) {
        FUN_004f469d(local_8 + 0xc);
      }
      FUN_004ef113();
    } while (local_8 != *(int *)(in_ECX + 0x34));
  }
  if (*(int *)(in_ECX + 0xf8) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(in_ECX + 0xfc) - *(int *)(in_ECX + 0xf8) >> 1;
  }
  _param_1 = 0;
  if (0 < local_8) {
    do {
      piVar4 = (int *)FUN_004f27c3(local_c,*(int *)(in_ECX + 0xf8) + _param_1 * 2);
      iVar2 = *piVar4;
      if (iVar2 == *(int *)(in_ECX + 0x34)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"BFMultiPlayer\\GhostManager.cpp");
        iVar5 = FUN_006018db(2,local_2c,0x168,local_48);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_64,"Failed to delete ghost, not found?");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar6)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      puVar3 = *(undefined2 **)(iVar2 + 0x10);
      FUN_004f4aaf(*puVar3);
      FUN_004f3991(puVar3 + 4);
      FUN_004f153a(local_10,iVar2);
      FUN_004eea8f();
      _param_1 = _param_1 + 1;
    } while (_param_1 < local_8);
  }
  return;
}


