// Function: FUN_006a8e10
// Address: 006a8e10


void __thiscall FUN_006a8e10(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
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
  undefined4 local_4;
  
  piVar1 = in_stack_00000020;
  if (in_stack_00000020 != (int *)0x0) {
    piStack_18 = (int *)0x6a8e26;
    iVar3 = (**(code **)(*in_stack_00000020 + 0x44))();
    puVar4 = (undefined4 *)0x0;
    if (*(undefined4 **)(param_1 + 0x838) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)**(undefined4 **)(param_1 + 0x838);
    }
    for (; puVar4 != *(undefined4 **)(param_1 + 0x838); puVar4 = (undefined4 *)*puVar4) {
      if (puVar4[2] == iVar3) goto LAB_006a8efc;
    }
  }
  if (*(char *)(param_1 + 0x828) == '\0') {
    local_4 = *(undefined4 *)(param_1 + 0x800);
  }
  else {
    local_4 = *(undefined4 *)(param_1 + 0x82c);
  }
  iVar3 = in_stack_00000024;
  if (in_stack_00000024 != 0) {
    iVar3 = in_stack_00000024 + 2;
  }
  in_stack_00000020 = (int *)((uint)in_stack_00000020 & 0xffffff00);
  if (piVar1 != (int *)0x0) {
    piStack_18 = (int *)0x6a8e90;
    piStack_18 = (int *)(**(code **)(*piVar1 + 0x44))();
    uStack_1c = 0x6a8e98;
    cVar2 = FUN_00468680();
    if (cVar2 != '\0') {
      in_stack_00000020 = (int *)CONCAT31(in_stack_00000020._1_3_,1);
    }
  }
  uVar5 = -(uint)(*(char *)(param_1 + 0x828) != '\0') & 2;
  piStack_18 = (int *)0x6a8ec1;
  FUN_006a5550();
  piStack_18 = in_stack_00000020;
  iStack_20 = param_1 + 0x818 + uVar5 * 4;
  uStack_2c = *(undefined4 *)(param_1 + 0x7f4 + uVar5 * 4);
  uStack_24 = local_4;
  iStack_28 = param_1 + 0x80c + uVar5 * 4;
  iStack_30 = iVar3;
  uStack_1c = uVar5;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_4c,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_006a89c0();
LAB_006a8efc:
  piStack_18 = (int *)0x6a8f06;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


