/*
 * Program: BF1942_r.exe
 * Function: FUN_00639665
 * Entry: 00639665
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00639775) */
/* WARNING: Removing unreachable block (ram,0x0063978a) */
/* WARNING: Removing unreachable block (ram,0x00639796) */
/* WARNING: Removing unreachable block (ram,0x00639799) */
/* WARNING: Removing unreachable block (ram,0x00639783) */
/* WARNING: Removing unreachable block (ram,0x006397a9) */
/* WARNING: Removing unreachable block (ram,0x006397b9) */
/* WARNING: Removing unreachable block (ram,0x006397c4) */
/* WARNING: Removing unreachable block (ram,0x006397c0) */
/* WARNING: Removing unreachable block (ram,0x006397b4) */
/* WARNING: Removing unreachable block (ram,0x006397c7) */

void FUN_00639665(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined **local_4c [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  if (*(char *)((int)param_2 + 0xa9) != '\0') {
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
  local_c = param_2;
  FUN_00631d28();
  piVar5 = (int *)*param_2;
  if ((*(char *)((int)piVar5 + 0xa9) != '\0') || (*(char *)(param_2[2] + 0xa9) == '\0')) {
    piVar5 = (int *)param_2[2];
  }
  piVar6 = (int *)param_2[1];
  if (*(char *)((int)piVar5 + 0xa9) == '\0') {
    piVar5[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_8 + 4) + 4) == local_c) {
    *(int **)(*(int *)(local_8 + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar6 == local_c) {
    *piVar6 = (int)piVar5;
  }
  else {
    piVar6[2] = (int)piVar5;
  }
  if ((int *)**(undefined4 **)(local_8 + 4) == local_c) {
    piVar3 = piVar6;
    if (*(char *)((int)piVar5 + 0xa9) == '\0') {
      piVar1 = (int *)*piVar5;
      piVar3 = piVar5;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0xa9) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_8 + 4) = piVar3;
  }
  iVar4 = *(int *)(local_8 + 4);
  if (*(int **)(iVar4 + 8) == local_c) {
    piVar3 = piVar6;
    if (*(char *)((int)piVar5 + 0xa9) == '\0') {
      piVar3 = (int *)FUN_00631c95();
    }
    *(int **)(iVar4 + 8) = piVar3;
  }
  iVar4 = local_8;
  if ((char)local_c[0x2a] != '\x01') {
LAB_0063995a:
    FUN_00636e40(0);
    thunk_FUN_00494f3a(local_c);
    if (*(int *)(local_8 + 8) != 0) {
      *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_006398fc:
  if ((piVar5 == *(int **)(*(int *)(iVar4 + 4) + 4)) || ((char)piVar5[0x2a] != '\x01'))
  goto LAB_00639953;
  piVar3 = (int *)*piVar6;
  if (piVar5 == piVar3) {
    piVar3 = (int *)piVar6[2];
    if ((char)piVar3[0x2a] == '\0') {
      *(char *)(piVar3 + 0x2a) = '\x01';
      *(undefined1 *)(piVar6 + 0x2a) = 0;
      FUN_00632852(piVar6);
      piVar3 = (int *)piVar6[2];
      iVar4 = local_8;
    }
    if (*(char *)((int)piVar3 + 0xa9) == '\0') {
      if ((*(char *)(*piVar3 + 0xa8) != '\x01') || (*(char *)(piVar3[2] + 0xa8) != '\x01')) {
        if (*(char *)(piVar3[2] + 0xa8) == '\x01') {
          *(undefined1 *)(*piVar3 + 0xa8) = 1;
          *(undefined1 *)(piVar3 + 0x2a) = 0;
          FUN_00632897(piVar3);
          piVar3 = (int *)piVar6[2];
        }
        *(char *)(piVar3 + 0x2a) = (char)piVar6[0x2a];
        *(undefined1 *)(piVar6 + 0x2a) = 1;
        *(undefined1 *)(piVar3[2] + 0xa8) = 1;
        FUN_00632852(piVar6);
        goto LAB_00639953;
      }
LAB_006398f0:
      *(undefined1 *)(piVar3 + 0x2a) = 0;
    }
  }
  else {
    if ((char)piVar3[0x2a] == '\0') {
      *(char *)(piVar3 + 0x2a) = '\x01';
      *(undefined1 *)(piVar6 + 0x2a) = 0;
      FUN_00632897(piVar6);
      piVar3 = (int *)*piVar6;
      iVar4 = local_8;
    }
    if (*(char *)((int)piVar3 + 0xa9) == '\0') {
      if ((*(char *)(piVar3[2] + 0xa8) == '\x01') && (*(char *)(*piVar3 + 0xa8) == '\x01'))
      goto LAB_006398f0;
      if (*(char *)(*piVar3 + 0xa8) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0xa8) = 1;
        *(undefined1 *)(piVar3 + 0x2a) = 0;
        FUN_00632852(piVar3);
        piVar3 = (int *)*piVar6;
      }
      *(char *)(piVar3 + 0x2a) = (char)piVar6[0x2a];
      *(undefined1 *)(piVar6 + 0x2a) = 1;
      *(undefined1 *)(*piVar3 + 0xa8) = 1;
      FUN_00632897(piVar6);
LAB_00639953:
      *(undefined1 *)(piVar5 + 0x2a) = 1;
      goto LAB_0063995a;
    }
  }
  piVar5 = piVar6;
  piVar6 = (int *)piVar6[1];
  goto LAB_006398fc;
}


