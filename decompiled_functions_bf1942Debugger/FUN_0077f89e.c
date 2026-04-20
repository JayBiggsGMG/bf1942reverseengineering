/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f89e
 * Entry: 0077f89e
 * Naming: address-based
 */


void FUN_0077f89e(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int *in_stack_00000020;
  int in_stack_00000024;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_4c [28];
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  int *piStack_18;
  
  piVar1 = in_stack_00000020;
  if (in_stack_00000020 != (int *)0x0) {
    piStack_18 = (int *)0x77f8b7;
    piStack_18 = (int *)(**(code **)(*in_stack_00000020 + 0x44))();
    uStack_1c = 0x77f8bf;
    cVar2 = FUN_0077f85a();
    if (cVar2 != '\0') goto LAB_0077f963;
  }
  if (*(char *)(in_ECX + 0x828) == '\0') {
    uVar3 = *(undefined4 *)(in_ECX + 0x800);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x82c);
  }
  if (in_stack_00000024 != 0) {
    in_stack_00000024 = in_stack_00000024 + 2;
  }
  in_stack_00000020 = (int *)((uint)in_stack_00000020 & 0xffffff00);
  if (piVar1 != (int *)0x0) {
    piStack_18 = (int *)0x77f8fd;
    piStack_18 = (int *)(**(code **)(*piVar1 + 0x44))();
    uStack_1c = 0x77f905;
    cVar2 = thunk_FUN_004ab3b0();
    if (cVar2 != '\0') {
      in_stack_00000020 = (int *)CONCAT31(in_stack_00000020._1_3_,1);
    }
  }
  uVar4 = -(uint)(*(char *)(in_ECX + 0x828) != '\0') & 2;
  piStack_18 = (int *)0x77f92c;
  FUN_0077bdce();
  piStack_18 = in_stack_00000020;
  iStack_20 = in_ECX + 0x818 + uVar4 * 4;
  iStack_28 = in_ECX + 0x80c + uVar4 * 4;
  uStack_2c = *(undefined4 *)(in_ECX + 0x7f4 + uVar4 * 4);
  iStack_30 = in_stack_00000024;
  uStack_24 = uVar3;
  uStack_1c = uVar4;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_4c,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_0077f45c();
LAB_0077f963:
  piStack_18 = (int *)0x77f96c;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


