// Function: FUN_007ff5f0
// Address: 007ff5f0


void FUN_007ff5f0(void)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined1 local_7d;
  undefined1 local_7c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  undefined4 local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar3 = local_54;
  iVar4 = 3;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
    pbVar3 = pbVar3 + 0x1c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_54,"Default");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,"Release");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,"Volume");
  iVar4 = FUN_0045baf0(0xc);
  if (iVar4 == 0) {
    DAT_00a8ff88 = 0;
  }
  else {
    FUN_006530c0(&local_7d,&local_7d);
    DAT_00a8ff88 = iVar4;
  }
  iVar4 = 0;
  pbVar3 = local_54;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,pbVar3);
    local_58 = 0;
    piVar2 = (int *)FUN_00720b80(local_7c,local_74);
    iVar1 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    *(int *)(iVar1 + 0x28) = iVar4;
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x1c;
  } while (iVar4 < 3);
  iVar4 = 3;
  do {
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               register0x00000010);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


