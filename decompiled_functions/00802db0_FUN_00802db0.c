// Function: FUN_00802db0
// Address: 00802db0


uint __thiscall
FUN_00802db0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,int param_5)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  uint uVar2;
  uint extraout_EAX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [32];
  
  pbVar1 = param_2;
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&DAT_00a8ff98,0);
  if (uVar2 != *(uint *)npos_exref) {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_00748870(&param_2);
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_00748870(&param_2);
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_00748870(&param_2);
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((uint)param_2 & 0xffffff00);
    FUN_0046ec10(&param_2);
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((uint)param_2 & 0xffffff00);
    FUN_0046ec10(&param_2);
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_00748870(&param_2);
    iVar3 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar3;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  FUN_007fe810(pbVar1,param_3,param_4,param_5);
  FUN_007fd150();
  if (param_5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return extraout_EAX & 0xffffff00;
  }
  FUN_00748870(&param_5);
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 == 0) {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_007fe800();
  }
  FUN_00748870(&param_2);
  iVar3 = FUN_0045baf0(0x50);
  if (iVar3 == 0) {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00803770();
  }
  FUN_00748870(&param_2);
  param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            ((uint)param_2 & 0xffffff00);
  FUN_0046ec10(&param_2);
  param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            ((uint)param_2 & 0xffffff00);
  FUN_0046ec10(&param_2);
  iVar3 = FUN_0045baf0(0x28);
  if (iVar3 == 0) {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00803910();
  }
  FUN_00748870(&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar3 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar3;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


