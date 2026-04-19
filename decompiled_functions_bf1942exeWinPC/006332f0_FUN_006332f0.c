// Function: FUN_006332f0
// Address: 006332f0


void __thiscall FUN_006332f0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_00632930(param_3 + 0x30,*(undefined4 *)(param_1 + 8),param_3,param_3);
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = iVar1 + -0x30; iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar2 + 4));
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x30;
  *param_2 = param_3;
  return;
}


