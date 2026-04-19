// Function: FUN_0046e9a0
// Address: 0046e9a0


undefined4 __thiscall
FUN_0046e9a0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  uint uVar5;
  undefined1 *unaff_retaddr;
  undefined1 local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"dice.ref2.tool.");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_1c,param_2);
  (**(code **)(*DAT_009a4f50 + 0x20))(local_1c,local_20);
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar3 >> 2) <= uVar5)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffdc);
      return 0;
    }
    iVar3 = (**(code **)(**(int **)(iVar3 + uVar5 * 4) + 0xc))();
    if (iVar3 == unaff_ESI) break;
    uVar5 = uVar5 + 1;
  }
  for (uVar4 = 0;
      (*(int *)(param_1 + 4) != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2))); uVar4 = uVar4 + 1) {
    pcVar1 = (char *)(*(int *)(param_1 + 0x14) + uVar4);
    if (*pcVar1 != '\0') {
      *pcVar1 = '\0';
    }
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar5 * 4) + 0x14))(*unaff_retaddr);
  *(undefined1 *)(uVar5 + *(int *)(param_1 + 0x14)) = *unaff_retaddr;
  bVar2 = std::operator==(param_2,"ObjectEditor");
  if (bVar2) {
    DAT_009bdd30 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffd8);
    return 1;
  }
  bVar2 = std::operator==(param_2,"ObjectAssembler");
  if (bVar2) {
    DAT_009bdc50 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd8);
  return 1;
}


