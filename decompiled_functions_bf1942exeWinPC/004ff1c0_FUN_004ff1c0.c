// Function: FUN_004ff1c0
// Address: 004ff1c0


int * __thiscall FUN_004ff1c0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_retaddr;
  
  param_1[1] = param_2[1];
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar4 = DAT_009c965c;
    if (*(char *)(iVar2 + 0xe4) == '\0') {
      piVar4 = DAT_009c9660;
    }
    (**(code **)(*piVar4 + 0x18))(iVar2);
  }
  if ((uint)(param_2[1] * 0xe8) < 0x911) {
    iVar2 = (**(code **)(*DAT_009c9660 + 0x10))(param_2[1] * 0xe8);
    *(undefined1 *)(iVar2 + 0xe4) = 0;
  }
  else {
    iVar2 = (**(code **)(*DAT_009c965c + 0x10))();
    *(undefined1 *)(iVar2 + 0xe4) = 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < unaff_retaddr + -1) {
    do {
      FUN_00611440();
      unaff_retaddr = unaff_retaddr + -1;
    } while (unaff_retaddr != 0);
  }
  *param_1 = iVar2;
  iVar7 = 0;
  iVar2 = 0;
  if (0 < param_2[1]) {
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar7);
      puVar8 = (undefined4 *)(*param_2 + iVar7);
      puVar9 = puVar3;
      for (iVar5 = 0x3a; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar3[1] = 0;
      iVar5 = *param_2;
      iVar1 = *(int *)(iVar7 + 4 + iVar5);
      if (iVar1 != 0) {
        iVar6 = 0;
        if (0 < param_2[1]) {
          do {
            if (iVar1 == iVar5) {
              puVar3[1] = iVar6 * 0xe8 + *unaff_EBX;
              break;
            }
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 0xe8;
          } while (iVar6 < param_2[1]);
        }
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0xe8;
      param_1 = unaff_EBX;
    } while (iVar2 < param_2[1]);
  }
  FUN_00544460(param_2 + 6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 10));
  param_1[0x11] = param_2[0x11];
  return param_1;
}


