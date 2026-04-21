// Function: FUN_004608d0
// Address: 004608d0


undefined4 __fastcall FUN_004608d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [16];
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [56];
  
  FUN_005a2800();
  uStack_4c = 0x4608ee;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,"dice.ref2.rend.SubShaderBuilder.Patch");
  iVar1 = *DAT_009a4f50;
  uStack_4c = DAT_00903afc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68,local_38);
  piVar2 = (int *)(**(code **)(iVar1 + 0x24))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  (**(code **)(*DAT_009a99dc + 0x20))(piVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffbc,"PatchTerrain");
  piVar3 = (int *)(**(code **)(*DAT_009a99dc + 0x28))(&stack0xffffffbc);
  if (*(int **)(param_1 + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xec) + 4))();
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 8))(DAT_00903528);
    *(undefined4 *)(param_1 + 0xec) = uVar4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8);
  if (*(undefined4 **)(param_1 + 0xec) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xec))();
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return 1;
}


