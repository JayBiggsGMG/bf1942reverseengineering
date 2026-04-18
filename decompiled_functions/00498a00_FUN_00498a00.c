// Function: FUN_00498a00
// Address: 00498a00


undefined2 __fastcall FUN_00498a00(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  int local_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined1 *)(param_1 + 0x68) = 1;
    local_118 = 0;
    do {
      iVar3 = local_118;
      FUN_00498880(&local_118);
      local_118 = iVar3 + 1;
    } while ((ushort)local_118 < 0x3ff);
  }
  if (*(int *)(param_1 + 100) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar3 = FUN_005821a0(4,local_f8,0,local_114);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"Out of ghost ids");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  }
  iVar3 = *(int *)(param_1 + 0x60);
  uVar5 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
  iVar2 = uVar5 * -8;
  if (*(uint *)(param_1 + 0x5c) <= uVar5) {
    uVar5 = uVar5 - *(uint *)(param_1 + 0x5c);
  }
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x58) + uVar5 * 4) + (iVar3 + iVar2) * 2);
  if (*(int *)(param_1 + 100) != 0) {
    uVar5 = *(int *)(param_1 + 0x60) + 1;
    *(uint *)(param_1 + 0x60) = uVar5;
    if ((uint)(*(int *)(param_1 + 0x5c) << 3) <= uVar5) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    iVar3 = *(int *)(param_1 + 100) + -1;
    *(int *)(param_1 + 100) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      return uVar1;
    }
  }
  return uVar1;
}


