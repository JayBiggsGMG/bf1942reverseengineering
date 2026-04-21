// Function: FUN_006a59b0
// Address: 006a59b0


void __fastcall FUN_006a59b0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iStack_24 = param_1 + 0x720;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431f0();
  iStack_24 = std::operator+(local_1c,pbVar1);
  piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  *(undefined4 *)(param_1 + 0x708) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431f0();
  std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffe0,pbVar1);
  piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  *(undefined4 *)(param_1 + 0x704) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &iStack_24);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431f0();
  std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_24,pbVar1);
  piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  *(undefined4 *)(param_1 + 0x70c) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd8);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431f0();
  std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd8,pbVar1);
  piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  *(undefined4 *)(param_1 + 0x710) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd4);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431f0();
  std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd4,pbVar1);
  piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 8))(DAT_00903ac4);
  }
  *(undefined4 *)(param_1 + 0x714) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd0);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431f0(param_1 + 0x7ac);
  uVar3 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffd0,pbVar1);
  piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(uVar3);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 8))(DAT_00903ac4);
  }
  *(undefined4 *)(param_1 + 0x718) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffcc);
  return;
}


