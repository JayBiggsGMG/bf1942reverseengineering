/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042c906
 * Entry: 00405f10
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0042ca03) */
/* WARNING: Removing unreachable block (ram,0x0042ca18) */
/* WARNING: Removing unreachable block (ram,0x0042ca21) */
/* WARNING: Removing unreachable block (ram,0x0042ca24) */
/* WARNING: Removing unreachable block (ram,0x0042ca11) */
/* WARNING: Removing unreachable block (ram,0x0042ca34) */
/* WARNING: Removing unreachable block (ram,0x0042ca44) */
/* WARNING: Removing unreachable block (ram,0x0042ca4f) */
/* WARNING: Removing unreachable block (ram,0x0042ca4b) */
/* WARNING: Removing unreachable block (ram,0x0042ca3f) */
/* WARNING: Removing unreachable block (ram,0x0042ca52) */

void thunk_FUN_0042c906(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined **appuStack_4c [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  int *piStack_8;
  
  if (*(char *)((int)param_2 + 0x2d) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"invalid map/set<T> iterator");
    thunk_FUN_004179ae(abStack_28);
    appuStack_4c[0] = &PTR_LAB_00af413c;
    std::exception::_Raise((exception *)appuStack_4c);
    appuStack_4c[0] = &PTR_LAB_00af413c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  piStack_8 = param_2;
  thunk_FUN_0042971c();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x2d) != '\0') || (*(char *)(param_2[2] + 0x2d) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x2d) == '\0') {
    piVar4[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(iStack_c + 4) + 4) == piStack_8) {
    *(int **)(*(int *)(iStack_c + 4) + 4) = piVar4;
  }
  else if ((int *)*piVar5 == piStack_8) {
    *piVar5 = (int)piVar4;
  }
  else {
    piVar5[2] = (int)piVar4;
  }
  if ((int *)**(undefined4 **)(iStack_c + 4) == piStack_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x2d) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x2d) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(iStack_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(iStack_c + 4) + 8) == piStack_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x2d) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x2d) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(iStack_c + 4) + 8) = piVar3;
  }
  if ((char)piStack_8[0xb] != '\x01') {
LAB_0042cb74:
    thunk_FUN_00429987(0);
    thunk_FUN_00494f3a(piStack_8);
    if (*(int *)(iStack_c + 8) != 0) {
      *(int *)(iStack_c + 8) = *(int *)(iStack_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_0042cb2d:
  if ((piVar4 == *(int **)(*(int *)(iStack_c + 4) + 4)) || ((char)piVar4[0xb] != '\x01'))
  goto LAB_0042cb70;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[0xb] == '\0') {
      *(undefined1 *)(piVar3 + 0xb) = 1;
      *(undefined1 *)(piVar5 + 0xb) = 0;
      thunk_FUN_00429624(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x2d) == '\0') {
      if ((*(char *)(*piVar3 + 0x2c) != '\x01') || (*(char *)(piVar3[2] + 0x2c) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x2c) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x2c) = 1;
          *(undefined1 *)(piVar3 + 0xb) = 0;
          thunk_FUN_00429676(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 0xb) = (char)piVar5[0xb];
        *(undefined1 *)(piVar5 + 0xb) = 1;
        *(undefined1 *)(piVar3[2] + 0x2c) = 1;
        thunk_FUN_00429624(piVar5);
        goto LAB_0042cb70;
      }
LAB_0042cb24:
      *(undefined1 *)(piVar3 + 0xb) = 0;
    }
  }
  else {
    if ((char)piVar3[0xb] == '\0') {
      *(undefined1 *)(piVar3 + 0xb) = 1;
      *(undefined1 *)(piVar5 + 0xb) = 0;
      thunk_FUN_00429676(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x2d) == '\0') {
      if ((*(char *)(piVar3[2] + 0x2c) == '\x01') && (*(char *)(*piVar3 + 0x2c) == '\x01'))
      goto LAB_0042cb24;
      if (*(char *)(*piVar3 + 0x2c) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x2c) = 1;
        *(undefined1 *)(piVar3 + 0xb) = 0;
        thunk_FUN_00429624(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 0xb) = (char)piVar5[0xb];
      *(undefined1 *)(piVar5 + 0xb) = 1;
      *(undefined1 *)(*piVar3 + 0x2c) = 1;
      thunk_FUN_00429676(piVar5);
LAB_0042cb70:
      *(undefined1 *)(piVar4 + 0xb) = 1;
      goto LAB_0042cb74;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_0042cb2d;
}


