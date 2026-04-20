/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1644
 * Entry: 008f1644
 * Naming: address-based
 */


undefined4 FUN_008f1644(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  undefined4 **local_20 [5];
  uint local_c;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_0051def4(local_8,&stack0x00000008);
  if (*piVar1 != *(int *)(in_ECX + 0xc)) {
    piVar1 = (int *)thunk_FUN_0042b894(&stack0x00000008,*piVar1 + 0x10);
    if (*piVar1 != *(int *)(in_ECX + 0x18)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*piVar1 + 0x10));
      if (local_c < 0x10) {
        local_20[0] = local_20;
      }
      uVar2 = (**(code **)(*param_1 + 0x8c))(local_20[0]);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      return uVar2;
    }
  }
  return 0;
}


