/*
 * Program: BF1942_r.exe
 * Function: FUN_00747a60
 * Entry: 00747a60
 * Naming: address-based
 */


bool FUN_00747a60(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if ((*(uint *)(in_ECX + 0x1c) & 2) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
    iVar1 = FUN_006018db(4,local_2c,0x196,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "should not recreate non dynamic indexBuffer");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    bVar4 = false;
  }
  else {
    local_8 = 0;
    local_c = (*(int *)(in_ECX + 0x18) != 0) + 0x65;
    if (((*(uint *)(in_ECX + 0x1c) & 0x10) != 0) &&
       (iVar1 = (**(code **)(*DAT_00c549c4 + 0x16c))(), iVar1 == 2)) {
      local_8 = 2;
    }
    if ((*(byte *)(in_ECX + 0x1c) & 2) != 0) {
      if (DAT_00bfe6f4 == 0) {
        return true;
      }
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x60))
                        (*(int **)(in_ECX + 0x14),DAT_00bfe6f4,0x208,local_c,local_8,in_ECX + 0x20);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        local_10 = FUN_006018db(0,local_48,0x1b0,local_2c);
        uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x60))
                          (*(int **)(in_ECX + 0x14),DAT_00bfe6f4,0x208,local_c,local_8,in_ECX + 0x20
                          );
        uVar2 = FUN_004b299a(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_64,uVar2);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),
                        pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
      DAT_00c74f70 = DAT_00c74f70 + 1;
    }
    bVar4 = *(int *)(in_ECX + 0x20) != 0;
  }
  return bVar4;
}


