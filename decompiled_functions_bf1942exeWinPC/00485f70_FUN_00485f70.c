// Function: FUN_00485f70
// Address: 00485f70


void __fastcall FUN_00485f70(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x58);
  piVar3 = (int *)*piVar2;
  while (piVar3 != piVar2) {
    iVar4 = piVar3[4];
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x34) != 0) {
        FUN_0045bb60(*(int *)(iVar4 + 0x34));
      }
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar4 + 0x10));
      FUN_0045bb60(iVar4);
    }
    FUN_00742f70();
    piVar2 = *(int **)(param_1 + 0x58);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x58) + 4);
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while (cVar1 == '\0') {
    FUN_00484d50(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(*(int *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(int *)(*(int *)(param_1 + 0x58) + 8) = *(int *)(param_1 + 0x58);
  return;
}


