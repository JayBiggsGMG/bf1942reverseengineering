// Function: FUN_007ff740
// Address: 007ff740


void FUN_007ff740(void)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined1 local_109;
  undefined1 local_108 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  undefined4 local_e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar3 = local_e0;
  iVar4 = 8;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
    pbVar3 = pbVar3 + 0x1c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_e0,"Default");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_c4,"Extern");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_a8,"Speed");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_8c,"Acceleration");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_70,"Distance");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_54,"Altitude");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,"Time");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,"TimeRelease");
  iVar4 = FUN_0045baf0(0xc);
  if (iVar4 == 0) {
    DAT_00a8ff8c = 0;
  }
  else {
    FUN_006530c0(&local_109,&local_109);
    DAT_00a8ff8c = iVar4;
  }
  iVar4 = 0;
  pbVar3 = local_e0;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,pbVar3);
    local_e4 = 0;
    piVar2 = (int *)FUN_00720b80(local_108,local_100);
    iVar1 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
    *(int *)(iVar1 + 0x28) = iVar4;
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x1c;
  } while (iVar4 < 8);
  iVar4 = 8;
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


