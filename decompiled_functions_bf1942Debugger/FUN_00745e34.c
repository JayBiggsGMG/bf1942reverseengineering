/*
 * Program: BF1942_r.exe
 * Function: FUN_00745e34
 * Entry: 00745e34
 * Naming: address-based
 */


int FUN_00745e34(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(uint *)(in_ECX + 0x20) & 2) == 0) {
    if ((*(uint *)(in_ECX + 0x20) & 0x20) == 0) {
      if (*(uint *)(in_ECX + 0x3c) <= DAT_00bfe6e8) {
        iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
        uVar2 = DAT_00bfe6e8;
        if ((iVar1 != 0) && ((*(byte *)(in_ECX + 0x20) & 1) != 0)) {
          uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
        }
        return uVar2 - *(int *)(in_ECX + 0x3c);
      }
    }
    else if (*(uint *)(in_ECX + 0x40) <= DAT_00bfe6ec) {
      return DAT_00bfe6ec - *(uint *)(in_ECX + 0x40);
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x248,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "A dynamic buffer doesnt know how many bytes are available!!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


