/*
 * Program: BF1942_r.exe
 * Function: FUN_00727140
 * Entry: 00727140
 * Naming: address-based
 */


ushort FUN_00727140(undefined4 param_1,uint param_2)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar1;
  uint uVar2;
  ushort *puVar3;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  if (*(char *)(in_ECX + 0x2c) == '\0') {
    *(undefined1 *)(in_ECX + 0x2c) = 1;
    pbVar1 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_00692ff9(local_20,*(undefined4 *)(in_ECX + 0x28));
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0xc),pbVar1);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_20);
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    uVar2 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::size((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)(in_ECX + 0xc));
    if ((int)param_2 < (int)uVar2) {
      puVar3 = std::
               basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               ::operator[]((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                             *)(in_ECX + 0xc),param_2);
      return *puVar3;
    }
  }
  return 0;
}


