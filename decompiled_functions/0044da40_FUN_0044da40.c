// Function: FUN_0044da40
// Address: 0044da40


int __thiscall FUN_0044da40(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char *_Str;
  int in_stack_0000003c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [24];
  undefined4 uStack_58;
  undefined4 uStack_50;
  char acStack_24 [4];
  int iStack_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar3 = in_stack_0000003c;
  if (*(int *)(param_1 + 0x218) == 1) {
    piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    acStack_24[0] = ':';
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,acStack_24,0,1);
    if (uVar2 != *(uint *)npos_exref) {
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,(uint)abStack_1c,uVar2 + 1);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        _Str = (char *)(iVar3 + 4);
      }
      else {
        _Str = *(char **)(iVar3 + 4);
      }
      atoi(_Str);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    }
    iVar3 = in_stack_0000003c;
    if (piVar1 != (int *)0x0) {
      iStack_20 = *piVar1;
      uStack_50 = 0x44daf7;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004,(uint)abStack_1c,0);
      iVar3 = (**(code **)(iStack_20 + 100))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      if (iVar3 == 1) {
        uStack_58 = 0x44db22;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_50,"defaultPlayerInputControlMap");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_70,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000020);
        FUN_0044d7d0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000020);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000040);
        return 1;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000040);
  return iVar3;
}


