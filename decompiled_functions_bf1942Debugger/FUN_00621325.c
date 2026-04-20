/*
 * Program: BF1942_r.exe
 * Function: FUN_00621325
 * Entry: 00621325
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00621422) */
/* WARNING: Removing unreachable block (ram,0x00621437) */
/* WARNING: Removing unreachable block (ram,0x00621440) */
/* WARNING: Removing unreachable block (ram,0x00621443) */
/* WARNING: Removing unreachable block (ram,0x00621430) */
/* WARNING: Removing unreachable block (ram,0x00621453) */
/* WARNING: Removing unreachable block (ram,0x00621463) */
/* WARNING: Removing unreachable block (ram,0x0062146e) */
/* WARNING: Removing unreachable block (ram,0x0062146a) */
/* WARNING: Removing unreachable block (ram,0x0062145e) */
/* WARNING: Removing unreachable block (ram,0x00621471) */

void FUN_00621325(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0x21) != '\0') {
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
  FUN_0061c30a();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x21) != '\0') || (*(char *)(param_2[2] + 0x21) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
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
    if (*(char *)((int)piVar4 + 0x21) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x21) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x21) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x21) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if ((char)local_8[8] != '\x01') {
LAB_00621593:
    FUN_006210cd(0);
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_0062154c:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[8] != '\x01'))
  goto LAB_0062158f;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[8] == '\0') {
      *(undefined1 *)(piVar3 + 8) = 1;
      *(undefined1 *)(piVar5 + 8) = 0;
      FUN_0061cb19(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      if ((*(char *)(*piVar3 + 0x20) != '\x01') || (*(char *)(piVar3[2] + 0x20) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x20) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x20) = 1;
          *(undefined1 *)(piVar3 + 8) = 0;
          FUN_0061cb5b(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 8) = (char)piVar5[8];
        *(undefined1 *)(piVar5 + 8) = 1;
        *(undefined1 *)(piVar3[2] + 0x20) = 1;
        FUN_0061cb19(piVar5);
        goto LAB_0062158f;
      }
LAB_00621543:
      *(undefined1 *)(piVar3 + 8) = 0;
    }
  }
  else {
    if ((char)piVar3[8] == '\0') {
      *(undefined1 *)(piVar3 + 8) = 1;
      *(undefined1 *)(piVar5 + 8) = 0;
      FUN_0061cb5b(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      if ((*(char *)(piVar3[2] + 0x20) == '\x01') && (*(char *)(*piVar3 + 0x20) == '\x01'))
      goto LAB_00621543;
      if (*(char *)(*piVar3 + 0x20) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x20) = 1;
        *(undefined1 *)(piVar3 + 8) = 0;
        FUN_0061cb19(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 8) = (char)piVar5[8];
      *(undefined1 *)(piVar5 + 8) = 1;
      *(undefined1 *)(*piVar3 + 0x20) = 1;
      FUN_0061cb5b(piVar5);
LAB_0062158f:
      *(undefined1 *)(piVar4 + 8) = 1;
      goto LAB_00621593;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_0062154c;
}


