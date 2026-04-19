// Function: FUN_005c0c00
// Address: 005c0c00


int __fastcall FUN_005c0c00(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    *param_1 = &PTR_LAB_009061a4;
    FUN_005c02c0(param_1);
    (**(code **)(*(int *)param_1[3] + 4))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4));
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


