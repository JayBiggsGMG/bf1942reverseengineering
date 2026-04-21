// Function: FUN_0067a9d0
// Address: 0067a9d0


void __thiscall
FUN_0067a9d0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined1 local_5c [28];
  undefined **local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x20 + 0x1c + *(int *)(param_1 + 8));
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0067a930(local_5c);
  local_40 = &PTR_FUN_0091bc38;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar2);
  local_4 = uVar1;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_40,(ThrowInfo *)&DAT_0094bd88);
}


