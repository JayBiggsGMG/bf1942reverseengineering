// Function: FUN_00539b80
// Address: 00539b80


void __fastcall FUN_00539b80(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  
  if (*(int **)(param_1 + 0x1b4) != (int *)0x0) {
    pcVar4 = "";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(param_1 + 0x1b4) + 0x4c))();
    bVar1 = std::operator!=(pbVar2,pcVar4);
    if ((((bVar1) && (DAT_0095f8d4 != (int *)0x0)) &&
        (iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar3 != 0)) &&
       (iVar3 = 0, 0 < *(int *)(param_1 + 0x210))) {
      do {
        (**(code **)(*DAT_0095f8d4 + 0x54))(*(undefined4 *)(*(int *)(param_1 + 0x204) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x210));
    }
  }
  return;
}


