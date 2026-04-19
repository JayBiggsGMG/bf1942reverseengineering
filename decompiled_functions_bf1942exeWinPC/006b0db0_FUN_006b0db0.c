// Function: FUN_006b0db0
// Address: 006b0db0


void __fastcall FUN_006b0db0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  HWND hWnd;
  int iVar4;
  int unaff_EBX;
  int unaff_ESI;
  int *piVar5;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [7];
  
  if (*(char *)(DAT_00971eac + 0x2dc) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffb4,"INFO_MESSAGE_PLEASE_WAIT");
    FUN_006a76b0();
  }
  *(undefined1 *)(DAT_00971eac + 0x4d0) = *(undefined1 *)(param_1 + 0x12);
  FUN_004440d0();
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    (**(code **)(*DAT_009a9464 + 0x68))();
    DAT_009592f8 = 0x3e99999a;
  }
  else if (iVar2 == 2) {
    (**(code **)(*DAT_009a9464 + 0x68))();
    DAT_009592f8 = 0x3f000000;
  }
  else {
    if (iVar2 != 3) goto LAB_006b0e88;
    (**(code **)(*DAT_009a9464 + 0x68))();
    DAT_009592f8 = 0x3f800000;
  }
  (**(code **)(*DAT_009a99d4 + 0x188))();
LAB_006b0e88:
  iVar2 = FUN_006af2f0();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_006af2f0();
    (**(code **)(*piVar3 + 0x48))();
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 1) {
    *(undefined4 *)(DAT_00971eac + 0x4cc) = 0x3e99999a;
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(DAT_00971eac + 0x4cc) = 0x3f000000;
  }
  else if (iVar2 == 3) {
    *(undefined4 *)(DAT_00971eac + 0x4cc) = 0x3f800000;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x48))();
  piVar3 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
  iVar2 = *(int *)(param_1 + 0x30);
  piVar5 = aiStack_1c;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  if ((((aiStack_1c[0] != iVar2) || (aiStack_1c[1] != *(int *)(param_1 + 0x34))) ||
      (aiStack_1c[2] != *(int *)(param_1 + 0x38))) ||
     ((cVar1 = FUN_00444180(), cVar1 != '\0' && (aiStack_1c[3] != *(int *)(param_1 + 0x3c))))) {
    if ((*(int **)(DAT_00971eac + 0xc4) != (int *)0x0) &&
       ((piVar3 = (int *)(**(code **)(**(int **)(DAT_00971eac + 0xc4) + 8))(), piVar3 != (int *)0x0
        && (hWnd = (HWND)(**(code **)(*piVar3 + 0x3c))(), hWnd != (HWND)0x0)))) {
      GetWindowRect(hWnd,(LPRECT)&stack0xffffffd4);
      SetWindowPos(hWnd,(HWND)0x0,0,0,
                   (iStack_24 + (*(int *)(param_1 + 0x30) - aiStack_1c[0])) - unaff_ESI,
                   (iStack_20 + (*(int *)(param_1 + 0x34) - aiStack_1c[1])) - unaff_EBX,0x316);
    }
    aiStack_1c[0] = *(int *)(param_1 + 0x30);
    aiStack_1c[1] = *(int *)(param_1 + 0x34);
    aiStack_1c[2] = *(int *)(param_1 + 0x38);
    aiStack_1c[3] = *(int *)(param_1 + 0x3c);
    (**(code **)(*DAT_009a99d4 + 0x2c))();
    cVar1 = FUN_00444180();
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
      piVar5 = aiStack_1c;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      }
      *(int *)(param_1 + 0x3c) = aiStack_1c[3];
    }
  }
  FUN_006b0b70();
  *(undefined4 *)(*(int *)(DAT_00973ab8 + 0x4bc) + 0x44) = *(undefined4 *)(param_1 + 0x30);
  FUN_007cfdd0();
  FUN_00602170();
  if (*(int *)(DAT_00971eac + 0x2d8) != 0) {
    FUN_0045f390();
  }
  return;
}


