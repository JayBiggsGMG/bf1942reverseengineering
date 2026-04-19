// Function: FUN_007a46a0
// Address: 007a46a0


undefined4 __thiscall FUN_007a46a0(int *param_1,int *param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar2;
  undefined4 uStack_24;
  
  uStack_24 = 0x7a46af;
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
  if (piVar1 != (int *)0x0) {
    uStack_24 = DAT_009034bc;
    piVar1 = (int *)(**(code **)(*piVar1 + 8))();
    if (piVar1 != (int *)0x0) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      find_last_of(this,'_',*(uint *)npos_exref);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (this,(uint)&stack0xffffffe0,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffe0,"_a1");
      uVar2 = (**(code **)(*param_1 + 4))(&stack0xffffffe0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_24);
      return uVar2;
    }
  }
  return 0;
}


