/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad255
 * Entry: 00402b0d
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x004ad352) */
/* WARNING: Removing unreachable block (ram,0x004ad367) */
/* WARNING: Removing unreachable block (ram,0x004ad370) */
/* WARNING: Removing unreachable block (ram,0x004ad373) */
/* WARNING: Removing unreachable block (ram,0x004ad360) */
/* WARNING: Removing unreachable block (ram,0x004ad383) */
/* WARNING: Removing unreachable block (ram,0x004ad393) */
/* WARNING: Removing unreachable block (ram,0x004ad39e) */
/* WARNING: Removing unreachable block (ram,0x004ad39a) */
/* WARNING: Removing unreachable block (ram,0x004ad38e) */
/* WARNING: Removing unreachable block (ram,0x004ad3a1) */

void thunk_FUN_004ad255(undefined4 *param_1,int *param_2)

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
  thunk_FUN_004aa774();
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
LAB_004ad4c3:
    thunk_FUN_004abe5f(0);
    thunk_FUN_00494f3a(piStack_8);
    if (*(int *)(iStack_c + 8) != 0) {
      *(int *)(iStack_c + 8) = *(int *)(iStack_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_004ad47c:
  if ((piVar4 == *(int **)(*(int *)(iStack_c + 4) + 4)) || ((char)piVar4[0xb] != '\x01'))
  goto LAB_004ad4bf;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[0xb] == '\0') {
      *(undefined1 *)(piVar3 + 0xb) = 1;
      *(undefined1 *)(piVar5 + 0xb) = 0;
      thunk_FUN_004aa67e(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x2d) == '\0') {
      if ((*(char *)(*piVar3 + 0x2c) != '\x01') || (*(char *)(piVar3[2] + 0x2c) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x2c) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x2c) = 1;
          *(undefined1 *)(piVar3 + 0xb) = 0;
          thunk_FUN_004aa6f6(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 0xb) = (char)piVar5[0xb];
        *(undefined1 *)(piVar5 + 0xb) = 1;
        *(undefined1 *)(piVar3[2] + 0x2c) = 1;
        thunk_FUN_004aa67e(piVar5);
        goto LAB_004ad4bf;
      }
LAB_004ad473:
      *(undefined1 *)(piVar3 + 0xb) = 0;
    }
  }
  else {
    if ((char)piVar3[0xb] == '\0') {
      *(undefined1 *)(piVar3 + 0xb) = 1;
      *(undefined1 *)(piVar5 + 0xb) = 0;
      thunk_FUN_004aa6f6(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x2d) == '\0') {
      if ((*(char *)(piVar3[2] + 0x2c) == '\x01') && (*(char *)(*piVar3 + 0x2c) == '\x01'))
      goto LAB_004ad473;
      if (*(char *)(*piVar3 + 0x2c) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x2c) = 1;
        *(undefined1 *)(piVar3 + 0xb) = 0;
        thunk_FUN_004aa67e(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 0xb) = (char)piVar5[0xb];
      *(undefined1 *)(piVar5 + 0xb) = 1;
      *(undefined1 *)(*piVar3 + 0x2c) = 1;
      thunk_FUN_004aa6f6(piVar5);
LAB_004ad4bf:
      *(undefined1 *)(piVar4 + 0xb) = 1;
      goto LAB_004ad4c3;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_004ad47c;
}


