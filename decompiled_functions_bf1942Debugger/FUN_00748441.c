/*
 * Program: BF1942_r.exe
 * Function: FUN_00748441
 * Entry: 00748441
 * Naming: address-based
 */


undefined1 FUN_00748441(char param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((((param_1 != '\0') || (*(int *)(in_ECX + 0x20) != 0)) &&
      ((*(uint *)(in_ECX + 0x1c) & 2) != 0)) && ((*(uint *)(in_ECX + 0x1c) & 8) == 0)) {
    if (param_1 == '\0') {
      for (puVar6 = *(undefined4 **)(in_ECX + 0x2c); puVar6 != *(undefined4 **)(in_ECX + 0x30);
          puVar6 = puVar6 + 1) {
        (**(code **)(*(int *)*puVar6 + 0x48))(0);
      }
      piVar1 = *(int **)(in_ECX + 0x20);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        DAT_00c74f70 = DAT_00c74f70 + -1;
        *(undefined4 *)(in_ECX + 0x20) = 0;
      }
    }
    else {
      if (*(int *)(in_ECX + 0x20) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        iVar3 = FUN_006018db(4,local_3c,0x1bf,local_20);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))();
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"cluster already created:");
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      cVar2 = FUN_00747a60();
      if (cVar2 == '\0') {
        return 0;
      }
      for (puVar6 = *(undefined4 **)(in_ECX + 0x2c); puVar6 != *(undefined4 **)(in_ECX + 0x30);
          puVar6 = puVar6 + 1) {
        (**(code **)(*(int *)*puVar6 + 0x48))(*(undefined4 *)(in_ECX + 0x20));
      }
    }
  }
  return 1;
}


