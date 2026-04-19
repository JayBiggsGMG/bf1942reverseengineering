// Function: FUN_006a6de0
// Address: 006a6de0


undefined4 __fastcall FUN_006a6de0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar2 = *(int *)(param_1 + 0x6dc);
  if (iVar2 == 0) {
LAB_006a6e7d:
    if ((iVar2 != 1) && (iVar2 != 4)) goto LAB_006a6e8e;
  }
  else if (iVar2 != 1) {
    if ((iVar2 != 4) && (iVar2 != 3)) {
      uStack_8 = 0;
      uStack_2c = 0x6a6e16;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffdc,"Default");
      FUN_007f9830();
      *(undefined4 *)(param_1 + 600) = 0;
      *(undefined4 *)(param_1 + 0x6dc) = 0xffffffff;
      *(undefined1 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x2c) = 1;
      uStack_8 = DAT_008c5794;
      uStack_c = 0x6a6e4c;
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
      if (piVar1 != (int *)0x0) {
        uStack_c = 1;
        uStack_10 = 0x6a6e59;
        (**(code **)(*piVar1 + 0x24))();
      }
      uStack_c = DAT_008c5790;
      uStack_10 = 0x6a6e6b;
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      uStack_10 = 0x6a6e79;
      (**(code **)(*piVar1 + 0xac))();
      return 1;
    }
    goto LAB_006a6e7d;
  }
  iVar2 = 1;
LAB_006a6e8e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  FUN_00580eb0(auStack_3c,"+goToInterface %d",iVar2);
  FUN_00454dd0();
  return 1;
}


