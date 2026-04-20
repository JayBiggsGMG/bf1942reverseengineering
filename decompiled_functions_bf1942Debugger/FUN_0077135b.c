/*
 * Program: BF1942_r.exe
 * Function: FUN_0077135b
 * Entry: 0077135b
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00771458) */
/* WARNING: Removing unreachable block (ram,0x0077146d) */
/* WARNING: Removing unreachable block (ram,0x00771476) */
/* WARNING: Removing unreachable block (ram,0x00771479) */
/* WARNING: Removing unreachable block (ram,0x00771466) */
/* WARNING: Removing unreachable block (ram,0x00771489) */
/* WARNING: Removing unreachable block (ram,0x00771499) */
/* WARNING: Removing unreachable block (ram,0x007714a4) */
/* WARNING: Removing unreachable block (ram,0x007714a0) */
/* WARNING: Removing unreachable block (ram,0x00771494) */
/* WARNING: Removing unreachable block (ram,0x007714a7) */

void FUN_0077135b(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined **local_4c [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"invalid map/set<T> iterator");
    thunk_FUN_004179ae(local_28);
    local_4c[0] = &PTR_LAB_00af413c;
    std::exception::_Raise((exception *)local_4c);
    local_4c[0] = &PTR_LAB_00af413c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  local_8 = param_2;
  FUN_00770fd8();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x15) != '\0') || (*(char *)(param_2[2] + 0x15) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x15) == '\0') {
    piVar4[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_c + 4) + 4) == local_8) {
    *(int **)(*(int *)(local_c + 4) + 4) = piVar4;
  }
  else if ((int *)*piVar5 == local_8) {
    *piVar5 = (int)piVar4;
  }
  else {
    piVar5[2] = (int)piVar4;
  }
  if ((int *)**(undefined4 **)(local_c + 4) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x15) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x15) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x15) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x15) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if ((char)local_8[5] != '\x01') {
LAB_007715c9:
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_00771582:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[5] != '\x01'))
  goto LAB_007715c5;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[5] == '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      *(undefined1 *)(piVar5 + 5) = 0;
      FUN_00771058(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      if ((*(char *)(*piVar3 + 0x14) != '\x01') || (*(char *)(piVar3[2] + 0x14) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x14) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x14) = 1;
          *(undefined1 *)(piVar3 + 5) = 0;
          FUN_0077109a(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 5) = (char)piVar5[5];
        *(undefined1 *)(piVar5 + 5) = 1;
        *(undefined1 *)(piVar3[2] + 0x14) = 1;
        FUN_00771058(piVar5);
        goto LAB_007715c5;
      }
LAB_00771579:
      *(undefined1 *)(piVar3 + 5) = 0;
    }
  }
  else {
    if ((char)piVar3[5] == '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      *(undefined1 *)(piVar5 + 5) = 0;
      FUN_0077109a(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      if ((*(char *)(piVar3[2] + 0x14) == '\x01') && (*(char *)(*piVar3 + 0x14) == '\x01'))
      goto LAB_00771579;
      if (*(char *)(*piVar3 + 0x14) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x14) = 1;
        *(undefined1 *)(piVar3 + 5) = 0;
        FUN_00771058(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 5) = (char)piVar5[5];
      *(undefined1 *)(piVar5 + 5) = 1;
      *(undefined1 *)(*piVar3 + 0x14) = 1;
      FUN_0077109a(piVar5);
LAB_007715c5:
      *(undefined1 *)(piVar4 + 5) = 1;
      goto LAB_007715c9;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_00771582;
}


