/*
 * Program: BF1942_r.exe
 * Function: FUN_00912338
 * Entry: 00912338
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00912435) */
/* WARNING: Removing unreachable block (ram,0x0091244a) */
/* WARNING: Removing unreachable block (ram,0x00912453) */
/* WARNING: Removing unreachable block (ram,0x00912456) */
/* WARNING: Removing unreachable block (ram,0x00912443) */
/* WARNING: Removing unreachable block (ram,0x00912466) */
/* WARNING: Removing unreachable block (ram,0x00912476) */
/* WARNING: Removing unreachable block (ram,0x00912481) */
/* WARNING: Removing unreachable block (ram,0x0091247d) */
/* WARNING: Removing unreachable block (ram,0x00912471) */
/* WARNING: Removing unreachable block (ram,0x00912484) */

void FUN_00912338(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0x31) != '\0') {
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
  FUN_00910ece();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x31) != '\0') || (*(char *)(param_2[2] + 0x31) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x31) == '\0') {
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
    if (*(char *)((int)piVar4 + 0x31) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x31) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x31) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x31) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if ((char)local_8[0xc] != '\x01') {
LAB_009125a6:
    FUN_00911821(0);
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_0091255f:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[0xc] != '\x01'))
  goto LAB_009125a2;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[0xc] == '\0') {
      *(undefined1 *)(piVar3 + 0xc) = 1;
      *(undefined1 *)(piVar5 + 0xc) = 0;
      FUN_0091111e(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x31) == '\0') {
      if ((*(char *)(*piVar3 + 0x30) != '\x01') || (*(char *)(piVar3[2] + 0x30) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x30) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x30) = 1;
          *(undefined1 *)(piVar3 + 0xc) = 0;
          FUN_00911160(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 0xc) = (char)piVar5[0xc];
        *(undefined1 *)(piVar5 + 0xc) = 1;
        *(undefined1 *)(piVar3[2] + 0x30) = 1;
        FUN_0091111e(piVar5);
        goto LAB_009125a2;
      }
LAB_00912556:
      *(undefined1 *)(piVar3 + 0xc) = 0;
    }
  }
  else {
    if ((char)piVar3[0xc] == '\0') {
      *(undefined1 *)(piVar3 + 0xc) = 1;
      *(undefined1 *)(piVar5 + 0xc) = 0;
      FUN_00911160(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x31) == '\0') {
      if ((*(char *)(piVar3[2] + 0x30) == '\x01') && (*(char *)(*piVar3 + 0x30) == '\x01'))
      goto LAB_00912556;
      if (*(char *)(*piVar3 + 0x30) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x30) = 1;
        *(undefined1 *)(piVar3 + 0xc) = 0;
        FUN_0091111e(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 0xc) = (char)piVar5[0xc];
      *(undefined1 *)(piVar5 + 0xc) = 1;
      *(undefined1 *)(*piVar3 + 0x30) = 1;
      FUN_00911160(piVar5);
LAB_009125a2:
      *(undefined1 *)(piVar4 + 0xc) = 1;
      goto LAB_009125a6;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_0091255f;
}


