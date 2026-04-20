/*
 * Program: BF1942_r.exe
 * Function: FUN_00526e0e
 * Entry: 00526e0e
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00526f0b) */
/* WARNING: Removing unreachable block (ram,0x00526f20) */
/* WARNING: Removing unreachable block (ram,0x00526f29) */
/* WARNING: Removing unreachable block (ram,0x00526f2c) */
/* WARNING: Removing unreachable block (ram,0x00526f19) */
/* WARNING: Removing unreachable block (ram,0x00526f3c) */
/* WARNING: Removing unreachable block (ram,0x00526f4c) */
/* WARNING: Removing unreachable block (ram,0x00526f57) */
/* WARNING: Removing unreachable block (ram,0x00526f53) */
/* WARNING: Removing unreachable block (ram,0x00526f47) */
/* WARNING: Removing unreachable block (ram,0x00526f5a) */

void FUN_00526e0e(undefined4 *param_1,int *param_2)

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
  FUN_0052663a();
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
LAB_0052707c:
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_00527035:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[5] != '\x01'))
  goto LAB_00527078;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[5] == '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      *(undefined1 *)(piVar5 + 5) = 0;
      FUN_0052675c(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      if ((*(char *)(*piVar3 + 0x14) != '\x01') || (*(char *)(piVar3[2] + 0x14) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x14) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x14) = 1;
          *(undefined1 *)(piVar3 + 5) = 0;
          FUN_0052679e(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 5) = (char)piVar5[5];
        *(undefined1 *)(piVar5 + 5) = 1;
        *(undefined1 *)(piVar3[2] + 0x14) = 1;
        FUN_0052675c(piVar5);
        goto LAB_00527078;
      }
LAB_0052702c:
      *(undefined1 *)(piVar3 + 5) = 0;
    }
  }
  else {
    if ((char)piVar3[5] == '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      *(undefined1 *)(piVar5 + 5) = 0;
      FUN_0052679e(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      if ((*(char *)(piVar3[2] + 0x14) == '\x01') && (*(char *)(*piVar3 + 0x14) == '\x01'))
      goto LAB_0052702c;
      if (*(char *)(*piVar3 + 0x14) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x14) = 1;
        *(undefined1 *)(piVar3 + 5) = 0;
        FUN_0052675c(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 5) = (char)piVar5[5];
      *(undefined1 *)(piVar5 + 5) = 1;
      *(undefined1 *)(*piVar3 + 0x14) = 1;
      FUN_0052679e(piVar5);
LAB_00527078:
      *(undefined1 *)(piVar4 + 5) = 1;
      goto LAB_0052707c;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_00527035;
}


