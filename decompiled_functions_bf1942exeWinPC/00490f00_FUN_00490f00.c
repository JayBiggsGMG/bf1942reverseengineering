// Function: FUN_00490f00
// Address: 00490f00


void __fastcall FUN_00490f00(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int unaff_retaddr;
  undefined1 local_1c [28];
  
  if (*(int **)(param_1 + 0x34) == (int *)0x0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x88) = 0;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(param_1 + 0x34) + 0x6c))(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x174),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
  if (*(int **)(param_1 + 0x34) == (int *)0x0) {
    if ((unaff_retaddr != 0xb) && (unaff_retaddr != 0xc)) goto LAB_00490fe2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0,"");
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x18))(0xd);
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(char *)(param_1 + 0x104) != '\0') goto LAB_00490fe2;
    if (unaff_retaddr != 0) {
      FUN_006b4b30(unaff_retaddr,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x174));
      goto LAB_00490fe2;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0,"");
    unaff_retaddr = 1;
  }
  FUN_006b4b30(unaff_retaddr,&stack0xffffffe0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
LAB_00490fe2:
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    FUN_0049a4f0();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0,"Disconnected");
  FUN_004b6f30(&stack0xffffffe0,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0x40000000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x8c),"");
  *(undefined4 *)(param_1 + 0xc) = 4;
  *(undefined4 *)(param_1 + 8) = 4;
  *(undefined4 *)(param_1 + 0x10) = 0;
  (**(code **)(*(int *)(param_1 + -0x144) + 0x78))(6);
  return;
}


