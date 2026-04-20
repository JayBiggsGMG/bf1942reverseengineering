/*
 * Program: BF1942_r.exe
 * Function: FUN_006cedd6
 * Entry: 006cedd6
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x006ceed3) */
/* WARNING: Removing unreachable block (ram,0x006ceee8) */
/* WARNING: Removing unreachable block (ram,0x006ceef1) */
/* WARNING: Removing unreachable block (ram,0x006ceef4) */
/* WARNING: Removing unreachable block (ram,0x006ceee1) */
/* WARNING: Removing unreachable block (ram,0x006cef04) */
/* WARNING: Removing unreachable block (ram,0x006cef14) */
/* WARNING: Removing unreachable block (ram,0x006cef1f) */
/* WARNING: Removing unreachable block (ram,0x006cef1b) */
/* WARNING: Removing unreachable block (ram,0x006cef0f) */
/* WARNING: Removing unreachable block (ram,0x006cef22) */

void FUN_006cedd6(undefined4 *param_1,int *param_2)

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
  
  if (*(char *)((int)param_2 + 0x45) != '\0') {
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
  FUN_006cd929();
  piVar4 = (int *)*param_2;
  if ((*(char *)((int)piVar4 + 0x45) != '\0') || (*(char *)(param_2[2] + 0x45) == '\0')) {
    piVar4 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar4 + 0x45) == '\0') {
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
    if (*(char *)((int)piVar4 + 0x45) == '\0') {
      piVar1 = (int *)*piVar4;
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x45) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_c + 4) = piVar3;
  }
  if (*(int **)(*(int *)(local_c + 4) + 8) == local_8) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar4 + 0x45) == '\0') {
      piVar1 = (int *)piVar4[2];
      piVar3 = piVar4;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x45) == '\0') {
        piVar3 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_c + 4) + 8) = piVar3;
  }
  if ((char)local_8[0x11] != '\x01') {
LAB_006cf044:
    FUN_006ce16e(0);
    thunk_FUN_00494f3a(local_8);
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
    }
    *param_1 = param_2;
    return;
  }
LAB_006ceffd:
  if ((piVar4 == *(int **)(*(int *)(local_c + 4) + 4)) || ((char)piVar4[0x11] != '\x01'))
  goto LAB_006cf040;
  piVar3 = (int *)*piVar5;
  if (piVar4 == piVar3) {
    piVar3 = (int *)piVar5[2];
    if ((char)piVar3[0x11] == '\0') {
      *(undefined1 *)(piVar3 + 0x11) = 1;
      *(undefined1 *)(piVar5 + 0x11) = 0;
      FUN_006cde5e(piVar5);
      piVar3 = (int *)piVar5[2];
    }
    if (*(char *)((int)piVar3 + 0x45) == '\0') {
      if ((*(char *)(*piVar3 + 0x44) != '\x01') || (*(char *)(piVar3[2] + 0x44) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x44) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x44) = 1;
          *(undefined1 *)(piVar3 + 0x11) = 0;
          FUN_006cd744(piVar3);
          piVar3 = (int *)piVar5[2];
        }
        *(char *)(piVar3 + 0x11) = (char)piVar5[0x11];
        *(undefined1 *)(piVar5 + 0x11) = 1;
        *(undefined1 *)(piVar3[2] + 0x44) = 1;
        FUN_006cde5e(piVar5);
        goto LAB_006cf040;
      }
LAB_006ceff4:
      *(undefined1 *)(piVar3 + 0x11) = 0;
    }
  }
  else {
    if ((char)piVar3[0x11] == '\0') {
      *(undefined1 *)(piVar3 + 0x11) = 1;
      *(undefined1 *)(piVar5 + 0x11) = 0;
      FUN_006cd744(piVar5);
      piVar3 = (int *)*piVar5;
    }
    if (*(char *)((int)piVar3 + 0x45) == '\0') {
      if ((*(char *)(piVar3[2] + 0x44) == '\x01') && (*(char *)(*piVar3 + 0x44) == '\x01'))
      goto LAB_006ceff4;
      if (*(char *)(*piVar3 + 0x44) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x44) = 1;
        *(undefined1 *)(piVar3 + 0x11) = 0;
        FUN_006cde5e(piVar3);
        piVar3 = (int *)*piVar5;
      }
      *(char *)(piVar3 + 0x11) = (char)piVar5[0x11];
      *(undefined1 *)(piVar5 + 0x11) = 1;
      *(undefined1 *)(*piVar3 + 0x44) = 1;
      FUN_006cd744(piVar5);
LAB_006cf040:
      *(undefined1 *)(piVar4 + 0x11) = 1;
      goto LAB_006cf044;
    }
  }
  piVar4 = piVar5;
  piVar5 = (int *)piVar5[1];
  goto LAB_006ceffd;
}


