// Function: FUN_0072a160
// Address: 0072a160


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0072a160(int param_1)

{
  float fVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [24];
  undefined4 uStack_10;
  
  uStack_10 = 0x72a170;
  iVar2 = (**(code **)(*DAT_00a89778 + 8))();
  if ((iVar2 != -1) && (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x14))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    iVar2 = FUN_00726310();
    if (iVar2 != -1) {
      fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x28) + iVar2 * 4);
      uStack_10 = 0x72a1cc;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return (float10)fVar1;
    }
  }
  uStack_10 = 0x72a1a9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return (float10)_DAT_008c41ac;
}


