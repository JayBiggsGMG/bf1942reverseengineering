// Function: FUN_006236c0
// Address: 006236c0


int __thiscall FUN_006236c0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar2 = param_2;
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar4 != 0) &&
     (iVar5 = *(int *)(param_1 + 0xc) - iVar4, iVar3 = iVar5 * 0x66666667,
     (uint)((*(int *)(param_1 + 8) - iVar4) / 0x28) < (uint)(iVar5 / 0x28))) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar1 + 2),
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_2 + 2));
      puVar1[9] = puVar2[9];
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + 10;
    return iVar3;
  }
  iVar4 = FUN_00623590(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return iVar4;
}


