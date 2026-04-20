/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5dd5
 * Entry: 007f5dd5
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x007f5ed2) */
/* WARNING: Removing unreachable block (ram,0x007f5ee7) */
/* WARNING: Removing unreachable block (ram,0x007f5ef0) */
/* WARNING: Removing unreachable block (ram,0x007f5ef3) */
/* WARNING: Removing unreachable block (ram,0x007f5ee0) */
/* WARNING: Removing unreachable block (ram,0x007f5f03) */
/* WARNING: Removing unreachable block (ram,0x007f5f13) */
/* WARNING: Removing unreachable block (ram,0x007f5f1e) */
/* WARNING: Removing unreachable block (ram,0x007f5f1a) */
/* WARNING: Removing unreachable block (ram,0x007f5f0e) */
/* WARNING: Removing unreachable block (ram,0x007f5f21) */

void FUN_007f5dd5(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0x25) != '\0') {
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
  FUN_007f527b();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x25) != '\0') || (*(char *)(param_2[2] + 0x25) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x25) == '\0') {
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
    if (*(char *)((int)piVar4 + 0x25) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x25) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x25) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x25) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if ((char)local_8[9] != '\x01') {
LAB_007f6043:
    FUN_007f5717(0);
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_007f5ffc:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[9] != '\x01'))
  goto LAB_007f603f;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[9] == '\0') {
      *(undefined1 *)(piVar3 + 9) = 1;
      *(undefined1 *)(piVar5 + 9) = 0;
      FUN_007f548d(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      if ((*(char *)(*piVar3 + 0x24) != '\x01') || (*(char *)(piVar3[2] + 0x24) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x24) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x24) = 1;
          *(undefined1 *)(piVar3 + 9) = 0;
          FUN_007f5209(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 9) = (char)piVar5[9];
        *(undefined1 *)(piVar5 + 9) = 1;
        *(undefined1 *)(piVar3[2] + 0x24) = 1;
        FUN_007f548d(piVar5);
        goto LAB_007f603f;
      }
LAB_007f5ff3:
      *(undefined1 *)(piVar3 + 9) = 0;
    }
  }
  else {
    if ((char)piVar3[9] == '\0') {
      *(undefined1 *)(piVar3 + 9) = 1;
      *(undefined1 *)(piVar5 + 9) = 0;
      FUN_007f5209(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      if ((*(char *)(piVar3[2] + 0x24) == '\x01') && (*(char *)(*piVar3 + 0x24) == '\x01'))
      goto LAB_007f5ff3;
      if (*(char *)(*piVar3 + 0x24) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x24) = 1;
        *(undefined1 *)(piVar3 + 9) = 0;
        FUN_007f548d(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 9) = (char)piVar5[9];
      *(undefined1 *)(piVar5 + 9) = 1;
      *(undefined1 *)(*piVar3 + 0x24) = 1;
      FUN_007f5209(piVar5);
LAB_007f603f:
      *(undefined1 *)(piVar4 + 9) = 1;
      goto LAB_007f6043;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_007f5ffc;
}


