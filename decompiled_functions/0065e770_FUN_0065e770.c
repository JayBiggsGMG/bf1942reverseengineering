// Function: FUN_0065e770
// Address: 0065e770


void __fastcall FUN_0065e770(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  while ((iVar3 = *(int *)(param_1 + 0xc), iVar3 != 0 &&
         (*(int *)(param_1 + 0x10) - iVar3 >> 2 != 0))) {
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x10) - iVar3 >> 2 != 0)) {
      iVar3 = *(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x18) = iVar3;
      puVar1 = *(undefined1 **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      if (puVar1 != (undefined1 *)0x0) {
        FUN_0065e0f0();
        *puVar1 = 0;
        if (*(int **)(puVar1 + 0x174) != (int *)0x0) {
          (**(code **)(**(int **)(puVar1 + 0x174) + 4))();
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar1 + 0x6c));
        FUN_0065e0a0();
        iVar3 = *(int *)(puVar1 + 0x4c);
        if (iVar3 != 0) {
          iVar2 = *(int *)(puVar1 + 0x50);
          for (; iVar3 != iVar2; iVar3 = iVar3 + 0x1c) {
            FUN_0040d500(iVar3);
          }
          FUN_0045bb60(*(undefined4 *)(puVar1 + 0x4c));
        }
        *(undefined4 *)(puVar1 + 0x4c) = 0;
        *(undefined4 *)(puVar1 + 0x50) = 0;
        *(undefined4 *)(puVar1 + 0x54) = 0;
        if (*(int *)(puVar1 + 8) != 0) {
          FUN_0045bb60(*(int *)(puVar1 + 8));
        }
        *(undefined4 *)(puVar1 + 8) = 0;
        *(undefined4 *)(puVar1 + 0xc) = 0;
        *(undefined4 *)(puVar1 + 0x10) = 0;
        FUN_0045bb60(puVar1);
      }
      if ((*(int *)(param_1 + 0xc) != 0) &&
         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0)) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
      }
    }
  }
  return;
}


