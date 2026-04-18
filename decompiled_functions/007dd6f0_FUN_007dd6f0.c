// Function: FUN_007dd6f0
// Address: 007dd6f0


undefined4 __thiscall FUN_007dd6f0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  undefined4 **local_18 [5];
  uint local_4;
  
  piVar1 = (int *)FUN_0063c8a0(local_20,&stack0x00000008);
  if (*piVar1 != *(int *)(param_1 + 0xc)) {
    piVar1 = (int *)FUN_0040dd80(&stack0x00000008,*piVar1 + 0x10);
    if (*piVar1 != *(int *)(param_1 + 0x18)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*piVar1 + 0x10));
      if (local_4 < 0x10) {
        local_18[0] = local_18;
      }
      uVar2 = (**(code **)(*param_2 + 0x8c))(local_18[0]);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return uVar2;
    }
  }
  return 0;
}


