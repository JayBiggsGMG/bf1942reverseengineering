// Function: FUN_00440140
// Address: 00440140


int __thiscall FUN_00440140(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar2 = param_2;
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar4 != 0) &&
     (iVar5 = *(int *)(param_1 + 0xc) - iVar4, iVar3 = iVar5 * 0x38e38e39,
     (uint)((*(int *)(param_1 + 8) - iVar4) / 0x24) < (uint)(iVar5 / 0x24))) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar1 + 1),
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_2 + 1));
      puVar1[8] = puVar2[8];
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + 9;
    return iVar3;
  }
  iVar4 = FUN_004400d0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return iVar4;
}


