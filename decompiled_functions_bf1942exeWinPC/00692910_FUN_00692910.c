// Function: FUN_00692910
// Address: 00692910


undefined4 * __thiscall FUN_00692910(undefined4 *param_1,int param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  iVar1 = FUN_0045baf0(param_2 * 0x18);
  param_1[3] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar1 = FUN_005821a0(4,local_f8,0,local_114);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"Failed to allocate memory for PacketQueue");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    return param_1;
  }
  param_1[5] = param_2;
  param_1[6] = param_2 + -1;
  iVar1 = FUN_0045baf0(param_2 * 0x5c0);
  param_1[4] = iVar1;
  if (iVar1 != 0) {
    uVar4 = 0;
    if (param_1[5] != 0) {
      iVar1 = 0;
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar1 + param_1[3]) = 0;
        *(undefined4 *)(param_1[3] + 8 + iVar1) = 0;
        *(int *)(iVar1 + 0x14 + param_1[3]) = param_1[4] + iVar3;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x5c0;
        iVar1 = iVar1 + 0x18;
      } while (uVar4 < (uint)param_1[5]);
    }
    *(undefined1 *)(param_1 + 7) = 0;
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
  iVar1 = FUN_005821a0(4,local_114,0,local_f8);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0(local_dc,"Failed to allocate memory for PacketQueue");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  return param_1;
}


