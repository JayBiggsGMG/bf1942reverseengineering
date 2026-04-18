// Function: FUN_0049aa40
// Address: 0049aa40


void __thiscall FUN_0049aa40(int param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (5 < (uint)(*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_114,"");
    iVar1 = FUN_005821a0(4,&local_114,0,local_f8);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"Too many streamManagers");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    return;
  }
  if (param_2 != (int *)0x0) {
    if (*(int *)(param_1 + 0x4c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2;
    }
    (**(code **)(*param_2 + 0x10))(iVar1);
    FUN_00748870(&stack0x00000000);
    local_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    FUN_0049a480(&stack0xfffffee8);
  }
  return;
}


