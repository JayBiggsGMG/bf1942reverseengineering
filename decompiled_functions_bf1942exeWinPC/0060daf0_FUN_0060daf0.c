// Function: FUN_0060daf0
// Address: 0060daf0


void __fastcall FUN_0060daf0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00668880();
  iVar2 = *(int *)(param_1 + 0x194);
  while (iVar2 != 0) {
    iVar2 = 0;
    if (*(int **)(param_1 + 400) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 400);
    }
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar2 + 8));
    FUN_0045ae00(uVar4);
    free(*(void **)(iVar2 + 0x28));
    piVar1 = *(int **)(param_1 + 400);
    if (piVar1 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*piVar1;
    }
    if (piVar3 != piVar1) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar3 + 2));
      FUN_0045bb60(piVar3);
      *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1;
    }
    iVar2 = *(int *)(param_1 + 0x194);
  }
  FUN_00668890();
  return;
}


