// Function: FUN_005b3730
// Address: 005b3730


/* WARNING: Removing unreachable block (ram,0x005b3863) */
/* WARNING: Removing unreachable block (ram,0x005b3875) */
/* WARNING: Removing unreachable block (ram,0x005b3882) */
/* WARNING: Removing unreachable block (ram,0x005b3885) */
/* WARNING: Removing unreachable block (ram,0x005b3871) */
/* WARNING: Removing unreachable block (ram,0x005b3892) */
/* WARNING: Removing unreachable block (ram,0x005b38a3) */
/* WARNING: Removing unreachable block (ram,0x005b38ae) */
/* WARNING: Removing unreachable block (ram,0x005b38aa) */
/* WARNING: Removing unreachable block (ram,0x005b389e) */
/* WARNING: Removing unreachable block (ram,0x005b38b1) */

void __thiscall FUN_005b3730(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)((int)param_3 + 0xa9) != '\0') {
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
  FUN_005acf40();
  piVar5 = (int *)*param_3;
  if ((*(char *)((int)piVar5 + 0xa9) != '\0') || (*(char *)(param_3[2] + 0xa9) == '\0')) {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0xa9) == '\0') {
    piVar5[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar6 == param_3) {
    *piVar6 = (int)piVar5;
  }
  else {
    piVar6[2] = (int)piVar5;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar1 == param_3) {
    piVar3 = piVar6;
    if (*(char *)((int)piVar5 + 0xa9) == '\0') {
      piVar3 = (int *)FUN_005acf20();
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0xa9) == '\0') {
      uVar4 = FUN_005acf00();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[0x2a] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar5[0x2a] != '\x01') break;
        piVar3 = (int *)*piVar6;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar6[2];
          if ((char)piVar3[0x2a] == '\0') {
            *(undefined1 *)(piVar3 + 0x2a) = 1;
            *(undefined1 *)(piVar6 + 0x2a) = 0;
            FUN_005ad430(piVar6);
            piVar3 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar3 + 0xa9) == '\0') {
            if ((*(char *)(*piVar3 + 0xa8) != '\x01') || (*(char *)(piVar3[2] + 0xa8) != '\x01')) {
              if (*(char *)(piVar3[2] + 0xa8) == '\x01') {
                *(undefined1 *)(*piVar3 + 0xa8) = 1;
                *(undefined1 *)(piVar3 + 0x2a) = 0;
                FUN_005ad490(piVar3);
                piVar3 = (int *)piVar6[2];
              }
              *(char *)(piVar3 + 0x2a) = (char)piVar6[0x2a];
              *(undefined1 *)(piVar6 + 0x2a) = 1;
              *(undefined1 *)(piVar3[2] + 0xa8) = 1;
              FUN_005ad430(piVar6);
              break;
            }
LAB_005b39e2:
            *(undefined1 *)(piVar3 + 0x2a) = 0;
          }
        }
        else {
          if ((char)piVar3[0x2a] == '\0') {
            *(undefined1 *)(piVar3 + 0x2a) = 1;
            *(undefined1 *)(piVar6 + 0x2a) = 0;
            FUN_005ad490(piVar6);
            piVar3 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar3 + 0xa9) == '\0') {
            if ((*(char *)(piVar3[2] + 0xa8) == '\x01') && (*(char *)(*piVar3 + 0xa8) == '\x01'))
            goto LAB_005b39e2;
            if (*(char *)(*piVar3 + 0xa8) == '\x01') {
              *(undefined1 *)(piVar3[2] + 0xa8) = 1;
              *(undefined1 *)(piVar3 + 0x2a) = 0;
              FUN_005ad430(piVar3);
              piVar3 = (int *)*piVar6;
            }
            *(char *)(piVar3 + 0x2a) = (char)piVar6[0x2a];
            *(undefined1 *)(piVar6 + 0x2a) = 1;
            *(undefined1 *)(*piVar3 + 0xa8) = 1;
            FUN_005ad490(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 0x2a) = 1;
  }
  FUN_005afd10();
  FUN_0045bb60(param_3);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


