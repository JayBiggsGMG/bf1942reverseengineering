// Function: FUN_00594870
// Address: 00594870


/* WARNING: Removing unreachable block (ram,0x005949b6) */
/* WARNING: Removing unreachable block (ram,0x005949c8) */
/* WARNING: Removing unreachable block (ram,0x005949d2) */
/* WARNING: Removing unreachable block (ram,0x005949d5) */
/* WARNING: Removing unreachable block (ram,0x005949c4) */
/* WARNING: Removing unreachable block (ram,0x005949e2) */
/* WARNING: Removing unreachable block (ram,0x005949f3) */
/* WARNING: Removing unreachable block (ram,0x005949fe) */
/* WARNING: Removing unreachable block (ram,0x005949fa) */
/* WARNING: Removing unreachable block (ram,0x005949ee) */
/* WARNING: Removing unreachable block (ram,0x00594a01) */

void __thiscall FUN_00594870(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)((int)param_3 + 0x15) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"invalid map/set<T> iterator");
    std::exception::exception((exception *)local_24,"unknown");
    local_24[0] = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_40);
    local_24[0] = &PTR_FUN_008c37cc;
    std::exception::_Raise((exception *)local_24);
    local_24[0] = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::exception::~exception((exception *)local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  FUN_00742f70();
  piVar6 = (int *)*param_3;
  if ((*(char *)((int)piVar6 + 0x15) != '\0') || (*(char *)(param_3[2] + 0x15) == '\0')) {
    piVar6 = (int *)param_3[2];
  }
  piVar7 = (int *)param_3[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    piVar6[1] = (int)piVar7;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar7 == param_3) {
    *piVar7 = (int)piVar6;
  }
  else {
    piVar7[2] = (int)piVar6;
  }
  if ((int *)**(undefined4 **)(param_1 + 4) == param_3) {
    piVar5 = piVar7;
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x15);
      piVar2 = (int *)*piVar6;
      piVar5 = piVar6;
      while (piVar4 = piVar2, cVar1 == '\0') {
        piVar2 = (int *)*piVar4;
        cVar1 = *(char *)((int)piVar2 + 0x15);
        piVar5 = piVar4;
      }
    }
    **(undefined4 **)(param_1 + 4) = piVar5;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (*(int **)(iVar3 + 8) == param_3) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      cVar1 = *(char *)(piVar6[2] + 0x15);
      piVar5 = (int *)piVar6[2];
      piVar2 = piVar6;
      while (piVar4 = piVar5, cVar1 == '\0') {
        piVar5 = (int *)piVar4[2];
        cVar1 = *(char *)((int)piVar5 + 0x15);
        piVar2 = piVar4;
      }
      *(int **)(iVar3 + 8) = piVar2;
    }
    else {
      *(int **)(iVar3 + 8) = piVar7;
    }
  }
  if ((char)param_3[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar7;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar7[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar7 + 5) = 0;
            FUN_00743200(piVar7);
            piVar5 = (int *)piVar7[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) != '\x01') || (*(char *)(piVar5[2] + 0x14) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x14) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_00743300(piVar5);
                piVar5 = (int *)piVar7[2];
              }
              *(char *)(piVar5 + 5) = (char)piVar7[5];
              *(undefined1 *)(piVar7 + 5) = 1;
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              FUN_00743200(piVar7);
              break;
            }
LAB_00594ad8:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar7 + 5) = 0;
            FUN_00743300(piVar7);
            piVar5 = (int *)*piVar7;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) == '\x01') && (*(char *)(*piVar5 + 0x14) == '\x01'))
            goto LAB_00594ad8;
            if (*(char *)(*piVar5 + 0x14) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00743200(piVar5);
              piVar5 = (int *)*piVar7;
            }
            *(char *)(piVar5 + 5) = (char)piVar7[5];
            *(undefined1 *)(piVar7 + 5) = 1;
            *(undefined1 *)(*piVar5 + 0x14) = 1;
            FUN_00743300(piVar7);
            break;
          }
        }
        bVar8 = piVar7 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar6 = piVar7;
        piVar7 = (int *)piVar7[1];
      } while (bVar8);
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  FUN_0045bb60(param_3);
  if (*(int *)(param_1 + 8) == 0) {
    *param_2 = param_3;
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  *param_2 = param_3;
  return;
}


