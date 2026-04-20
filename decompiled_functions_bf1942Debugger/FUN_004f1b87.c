/*
 * Program: BF1942_r.exe
 * Function: FUN_004f1b87
 * Entry: 004f1b87
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x004f1c84) */
/* WARNING: Removing unreachable block (ram,0x004f1c99) */
/* WARNING: Removing unreachable block (ram,0x004f1ca2) */
/* WARNING: Removing unreachable block (ram,0x004f1ca5) */
/* WARNING: Removing unreachable block (ram,0x004f1c92) */
/* WARNING: Removing unreachable block (ram,0x004f1cb5) */
/* WARNING: Removing unreachable block (ram,0x004f1cc5) */
/* WARNING: Removing unreachable block (ram,0x004f1cd0) */
/* WARNING: Removing unreachable block (ram,0x004f1ccc) */
/* WARNING: Removing unreachable block (ram,0x004f1cc0) */
/* WARNING: Removing unreachable block (ram,0x004f1cd3) */

void FUN_004f1b87(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0xf) != '\0') {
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
  FUN_004ef8d2();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0xf) != '\0') || (*(char *)(param_2[2] + 0xf) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0xf) == '\0') {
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
    if (*(char *)((int)piVar4 + 0xf) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0xf) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0xf) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0xf) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if (*(char *)((int)local_8 + 0xe) != '\x01') {
LAB_004f1df5:
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_004f1dae:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || (*(char *)((int)piVar4 + 0xe) != '\x01'))
  goto LAB_004f1df1;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if (*(char *)((int)piVar3 + 0xe) == '\0') {
      *(undefined1 *)((int)piVar3 + 0xe) = 1;
      *(undefined1 *)((int)piVar5 + 0xe) = 0;
      FUN_004f0895(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0xf) == '\0') {
      if ((*(char *)(*piVar3 + 0xe) != '\x01') || (*(char *)(piVar3[2] + 0xe) != '\x01')) {
        if (*(char *)(piVar3[2] + 0xe) == '\x01') {
          *(undefined1 *)(*piVar3 + 0xe) = 1;
          *(undefined1 *)((int)piVar3 + 0xe) = 0;
          FUN_004f08d7(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(undefined1 *)((int)piVar3 + 0xe) = *(undefined1 *)((int)piVar5 + 0xe);
        *(undefined1 *)((int)piVar5 + 0xe) = 1;
        *(undefined1 *)(piVar3[2] + 0xe) = 1;
        FUN_004f0895(piVar5);
        goto LAB_004f1df1;
      }
LAB_004f1da5:
      *(undefined1 *)((int)piVar3 + 0xe) = 0;
    }
  }
  else {
    if (*(char *)((int)piVar3 + 0xe) == '\0') {
      *(undefined1 *)((int)piVar3 + 0xe) = 1;
      *(undefined1 *)((int)piVar5 + 0xe) = 0;
      FUN_004f08d7(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0xf) == '\0') {
      if ((*(char *)(piVar3[2] + 0xe) == '\x01') && (*(char *)(*piVar3 + 0xe) == '\x01'))
      goto LAB_004f1da5;
      if (*(char *)(*piVar3 + 0xe) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0xe) = 1;
        *(undefined1 *)((int)piVar3 + 0xe) = 0;
        FUN_004f0895(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(undefined1 *)((int)piVar3 + 0xe) = *(undefined1 *)((int)piVar5 + 0xe);
      *(undefined1 *)((int)piVar5 + 0xe) = 1;
      *(undefined1 *)(*piVar3 + 0xe) = 1;
      FUN_004f08d7(piVar5);
LAB_004f1df1:
      *(undefined1 *)((int)piVar4 + 0xe) = 1;
      goto LAB_004f1df5;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_004f1dae;
}


