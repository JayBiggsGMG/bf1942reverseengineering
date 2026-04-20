/*
 * Program: BF1942_r.exe
 * Function: FUN_0080291d
 * Entry: 0080291d
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00802a1a) */
/* WARNING: Removing unreachable block (ram,0x00802a2f) */
/* WARNING: Removing unreachable block (ram,0x00802a38) */
/* WARNING: Removing unreachable block (ram,0x00802a3b) */
/* WARNING: Removing unreachable block (ram,0x00802a28) */
/* WARNING: Removing unreachable block (ram,0x00802a4b) */
/* WARNING: Removing unreachable block (ram,0x00802a5b) */
/* WARNING: Removing unreachable block (ram,0x00802a66) */
/* WARNING: Removing unreachable block (ram,0x00802a62) */
/* WARNING: Removing unreachable block (ram,0x00802a56) */
/* WARNING: Removing unreachable block (ram,0x00802a69) */

void FUN_0080291d(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0x49) != '\0') {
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
  FUN_007ffd08();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x49) != '\0') || (*(char *)(param_2[2] + 0x49) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x49) == '\0') {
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
    if (*(char *)((int)piVar4 + 0x49) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x49) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x49) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x49) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if ((char)local_8[0x12] != '\x01') {
LAB_00802b8b:
    FUN_008005e0(0);
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_00802b44:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[0x12] != '\x01'))
  goto LAB_00802b87;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[0x12] == '\0') {
      *(undefined1 *)(piVar3 + 0x12) = 1;
      *(undefined1 *)(piVar5 + 0x12) = 0;
      FUN_008001c6(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x49) == '\0') {
      if ((*(char *)(*piVar3 + 0x48) != '\x01') || (*(char *)(piVar3[2] + 0x48) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x48) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x48) = 1;
          *(undefined1 *)(piVar3 + 0x12) = 0;
          FUN_00800208(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 0x12) = (char)piVar5[0x12];
        *(undefined1 *)(piVar5 + 0x12) = 1;
        *(undefined1 *)(piVar3[2] + 0x48) = 1;
        FUN_008001c6(piVar5);
        goto LAB_00802b87;
      }
LAB_00802b3b:
      *(undefined1 *)(piVar3 + 0x12) = 0;
    }
  }
  else {
    if ((char)piVar3[0x12] == '\0') {
      *(undefined1 *)(piVar3 + 0x12) = 1;
      *(undefined1 *)(piVar5 + 0x12) = 0;
      FUN_00800208(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x49) == '\0') {
      if ((*(char *)(piVar3[2] + 0x48) == '\x01') && (*(char *)(*piVar3 + 0x48) == '\x01'))
      goto LAB_00802b3b;
      if (*(char *)(*piVar3 + 0x48) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x48) = 1;
        *(undefined1 *)(piVar3 + 0x12) = 0;
        FUN_008001c6(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 0x12) = (char)piVar5[0x12];
      *(undefined1 *)(piVar5 + 0x12) = 1;
      *(undefined1 *)(*piVar3 + 0x48) = 1;
      FUN_00800208(piVar5);
LAB_00802b87:
      *(undefined1 *)(piVar4 + 0x12) = 1;
      goto LAB_00802b8b;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_00802b44;
}


