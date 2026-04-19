// Function: FUN_006479b0
// Address: 006479b0


undefined4 __fastcall FUN_006479b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  piVar1 = *(int **)(param_1 + 0x28);
  iVar3 = 1;
  if (1 < *piVar1) {
    iVar3 = 1;
    do {
      iVar3 = iVar3 * 2;
    } while (iVar3 < *piVar1);
  }
  iVar4 = 1;
  if (1 < piVar1[1]) {
    do {
      iVar4 = iVar4 * 2;
    } while (iVar4 < *(int *)(*(int *)(param_1 + 0x28) + 4));
  }
  pbStack_30 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6479fd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  pbStack_30 = local_1c;
  uStack_38 = *(undefined4 *)(param_1 + 0x34);
  uStack_34 = 0x42;
  uVar2 = (**(code **)(*DAT_009a99d4 + 0xb4))(iVar3,iVar4,1);
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_38);
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 3;
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x24) >> 8),1);
}


