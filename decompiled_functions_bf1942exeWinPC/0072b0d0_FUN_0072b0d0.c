// Function: FUN_0072b0d0
// Address: 0072b0d0


void FUN_0072b0d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  int *piStack_14;
  
  piStack_14 = (int *)0x72b0e1;
  iVar2 = (**(code **)(*DAT_00a89778 + 8))();
  if ((iVar2 != -1) && (DAT_00a897d4 != (int *)0x0)) {
    piStack_14 = (int *)param_1;
    uStack_18 = 0x72b0fa;
    piVar3 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))();
    if (piVar3 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      iVar2 = FUN_00726310();
      if (iVar2 != -1) {
        piStack_14 = (int *)&stack0x00000024;
        uStack_18 = 0x72b131;
        piVar4 = (int *)FUN_00720ce0();
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          piStack_14 = (int *)0x8;
          uStack_18 = 0x72b13e;
          piStack_14 = (int *)FUN_0045baf0();
          if (piStack_14 == (int *)0x0) {
            piStack_14 = (int *)0x0;
          }
          else {
            *piStack_14 = iVar1;
            *(char *)(piStack_14 + 1) = (char)iVar2;
          }
          uStack_18 = 0x72b157;
          (**(code **)(*piVar3 + 0x48))();
        }
      }
    }
  }
  piStack_14 = (int *)0x72b161;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  piStack_14 = (int *)0x72b16b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return;
}


