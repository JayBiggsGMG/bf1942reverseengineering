// Function: FUN_007ffaf0
// Address: 007ffaf0


void FUN_007ffaf0(void)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined1 local_61;
  undefined1 local_60 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  undefined4 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar3 = local_38;
  iVar4 = 2;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
    pbVar3 = pbVar3 + 0x1c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,"Linear");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,"Ramp");
  iVar4 = FUN_0045baf0(0xc);
  if (iVar4 == 0) {
    DAT_00a8ff94 = 0;
  }
  else {
    FUN_006530c0(&local_61,&local_61);
    DAT_00a8ff94 = iVar4;
  }
  iVar4 = 0;
  pbVar3 = local_38;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,pbVar3);
    local_3c = 0;
    piVar2 = (int *)FUN_00720b80(local_60,local_58);
    iVar1 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    *(int *)(iVar1 + 0x28) = iVar4;
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x1c;
  } while (iVar4 < 2);
  iVar4 = 2;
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


