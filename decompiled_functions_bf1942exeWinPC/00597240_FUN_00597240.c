// Function: FUN_00597240
// Address: 00597240


ushort __thiscall FUN_00597240(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  ushort uVar4;
  int local_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  uVar1 = param_2;
  uVar4 = (ushort)param_2;
  if (uVar4 == 0) {
    uVar4 = *(ushort *)(param_1 + 0x10);
    *(ushort *)(param_1 + 0x10) = uVar4 + 1;
    return uVar4;
  }
  FUN_0069a280(&local_118,&param_2);
  if (local_118 != *(int *)(param_1 + 0x18)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_114);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"Duplicate descriptor detected error %d",uVar1 & 0xffff);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    return 0;
  }
  if (*(ushort *)(param_1 + 0x10) <= uVar4) {
    *(ushort *)(param_1 + 0x10) = uVar4 + 1;
  }
  return uVar4;
}


