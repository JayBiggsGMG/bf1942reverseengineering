/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00425e1c
 * Entry: 00409642
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00425f19) */
/* WARNING: Removing unreachable block (ram,0x00425f2e) */
/* WARNING: Removing unreachable block (ram,0x00425f37) */
/* WARNING: Removing unreachable block (ram,0x00425f3a) */
/* WARNING: Removing unreachable block (ram,0x00425f27) */
/* WARNING: Removing unreachable block (ram,0x00425f4a) */
/* WARNING: Removing unreachable block (ram,0x00425f5a) */
/* WARNING: Removing unreachable block (ram,0x00425f65) */
/* WARNING: Removing unreachable block (ram,0x00425f61) */
/* WARNING: Removing unreachable block (ram,0x00425f55) */
/* WARNING: Removing unreachable block (ram,0x00425f68) */

void thunk_FUN_00425e1c(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0x29) != '\0') {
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
  thunk_FUN_0041bb6b();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x29) != '\0') || (*(char *)(param_2[2] + 0x29) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x29) == '\0') {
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
    if (*(char *)((int)piVar4 + 0x29) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x29) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(iStack_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(iStack_c + 4) + 8) == piStack_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x29) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x29) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(iStack_c + 4) + 8) = piVar3;
  }
  if ((char)piStack_8[10] != '\x01') {
LAB_0042608a:
    thunk_FUN_00425289(0);
    thunk_FUN_00494f3a(piStack_8);
    if (*(int *)(iStack_c + 8) != 0) {
      *(int *)(iStack_c + 8) = *(int *)(iStack_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_00426043:
  if ((piVar4 == *(int **)(*(int *)(iStack_c + 4) + 4)) || ((char)piVar4[10] != '\x01'))
  goto LAB_00426086;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[10] == '\0') {
      *(undefined1 *)(piVar3 + 10) = 1;
      *(undefined1 *)(piVar5 + 10) = 0;
      thunk_FUN_0042498c(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      if ((*(char *)(*piVar3 + 0x28) != '\x01') || (*(char *)(piVar3[2] + 0x28) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x28) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x28) = 1;
          *(undefined1 *)(piVar3 + 10) = 0;
          thunk_FUN_004249de(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 10) = (char)piVar5[10];
        *(undefined1 *)(piVar5 + 10) = 1;
        *(undefined1 *)(piVar3[2] + 0x28) = 1;
        thunk_FUN_0042498c(piVar5);
        goto LAB_00426086;
      }
LAB_0042603a:
      *(undefined1 *)(piVar3 + 10) = 0;
    }
  }
  else {
    if ((char)piVar3[10] == '\0') {
      *(undefined1 *)(piVar3 + 10) = 1;
      *(undefined1 *)(piVar5 + 10) = 0;
      thunk_FUN_004249de(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      if ((*(char *)(piVar3[2] + 0x28) == '\x01') && (*(char *)(*piVar3 + 0x28) == '\x01'))
      goto LAB_0042603a;
      if (*(char *)(*piVar3 + 0x28) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x28) = 1;
        *(undefined1 *)(piVar3 + 10) = 0;
        thunk_FUN_0042498c(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 10) = (char)piVar5[10];
      *(undefined1 *)(piVar5 + 10) = 1;
      *(undefined1 *)(*piVar3 + 0x28) = 1;
      thunk_FUN_004249de(piVar5);
LAB_00426086:
      *(undefined1 *)(piVar4 + 10) = 1;
      goto LAB_0042608a;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_00426043;
}


