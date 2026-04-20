/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048799c
 * Entry: 00408d8c
 * Naming: address-based
 */


void thunk_FUN_0048799c(undefined4 param_1,uint param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  iVar1 = *DAT_00c4d2a0;
  uStack_8c = 0x4879bf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_74,"/%d/campaign.con",param_2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_58,"save/");
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_3c,pbVar2);
  std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_9c,pbVar2);
  thunk_FUN_0047629d(abStack_20);
  (**(code **)(iVar1 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  uStack_8c = in_stack_00000030;
  uStack_90 = in_stack_0000002c;
  uStack_94 = in_stack_00000028;
  uStack_98 = 2;
  uStack_9c = param_1;
  thunk_FUN_004852e3();
  piVar3 = (int *)thunk_FUN_00470158();
  if (piVar3 != (int *)0x0) {
    uStack_8c = 0x487a5b;
    (**(code **)(*piVar3 + 0x1c0))();
    uStack_8c = 2;
    uStack_90 = 0x487a67;
    (**(code **)(*piVar3 + 0x1b8))();
    uStack_90 = 1;
    uStack_94 = 0x487a73;
    (**(code **)(*piVar3 + 0x294))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return;
}


