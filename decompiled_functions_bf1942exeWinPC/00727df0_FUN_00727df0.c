// Function: FUN_00727df0
// Address: 00727df0


void __thiscall FUN_00727df0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [16];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*DAT_00a89778 + 8))();
  if (param_2 <= iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c,"");
    FUN_0044c430(param_2 + 1);
    puStack_38 = (undefined1 *)0x727e39;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 * 0x1c + *(int *)(param_1 + 0x2c)),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    puStack_38 = (undefined1 *)0x727e48;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    puStack_38 = auStack_28;
    uStack_4 = 0;
    uStack_3c = 0x727e62;
    piVar2 = (int *)FUN_00720b80();
    iVar1 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    *(int *)(iVar1 + 0x28) = param_2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


