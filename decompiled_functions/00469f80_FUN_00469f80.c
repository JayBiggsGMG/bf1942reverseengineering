// Function: FUN_00469f80
// Address: 00469f80


/* WARNING: Removing unreachable block (ram,0x0046a096) */
/* WARNING: Removing unreachable block (ram,0x0046a0a8) */
/* WARNING: Removing unreachable block (ram,0x0046a0b2) */
/* WARNING: Removing unreachable block (ram,0x0046a0b5) */
/* WARNING: Removing unreachable block (ram,0x0046a0a4) */
/* WARNING: Removing unreachable block (ram,0x0046a0c2) */
/* WARNING: Removing unreachable block (ram,0x0046a0d3) */
/* WARNING: Removing unreachable block (ram,0x0046a0de) */
/* WARNING: Removing unreachable block (ram,0x0046a0da) */
/* WARNING: Removing unreachable block (ram,0x0046a0ce) */
/* WARNING: Removing unreachable block (ram,0x0046a0e1) */

void __thiscall FUN_00469f80(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24;
  undefined4 *local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)((int)param_3 + 0x2d) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"invalid map/set<T> iterator");
    local_20 = &DAT_008c37b8;
    local_24 = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_40);
    local_24 = &PTR_FUN_008c37cc;
    std::exception::_Raise((exception *)&local_24);
    local_24 = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    local_24 = (undefined **)_vftable__exref;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  FUN_006022e0();
  piVar5 = (int *)*param_3;
  if ((*(char *)((int)piVar5 + 0x2d) != '\0') || (*(char *)(param_3[2] + 0x2d) == '\0')) {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x2d) == '\0') {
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
    if (*(char *)((int)piVar5 + 0x2d) == '\0') {
      piVar3 = (int *)FUN_00532820();
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x2d) == '\0') {
      uVar4 = FUN_00532800();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[0xb] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar5[0xb] != '\x01') break;
        piVar3 = (int *)*piVar6;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar6[2];
          if ((char)piVar3[0xb] == '\0') {
            *(undefined1 *)(piVar3 + 0xb) = 1;
            *(undefined1 *)(piVar6 + 0xb) = 0;
            FUN_007209e0(piVar6);
            piVar3 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar3 + 0x2d) == '\0') {
            if ((*(char *)(*piVar3 + 0x2c) != '\x01') || (*(char *)(piVar3[2] + 0x2c) != '\x01')) {
              if (*(char *)(piVar3[2] + 0x2c) == '\x01') {
                *(undefined1 *)(*piVar3 + 0x2c) = 1;
                *(undefined1 *)(piVar3 + 0xb) = 0;
                FUN_00720920(piVar3);
                piVar3 = (int *)piVar6[2];
              }
              *(char *)(piVar3 + 0xb) = (char)piVar6[0xb];
              *(undefined1 *)(piVar6 + 0xb) = 1;
              *(undefined1 *)(piVar3[2] + 0x2c) = 1;
              FUN_007209e0(piVar6);
              break;
            }
LAB_0046a1b8:
            *(undefined1 *)(piVar3 + 0xb) = 0;
          }
        }
        else {
          if ((char)piVar3[0xb] == '\0') {
            *(undefined1 *)(piVar3 + 0xb) = 1;
            *(undefined1 *)(piVar6 + 0xb) = 0;
            FUN_00720920(piVar6);
            piVar3 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar3 + 0x2d) == '\0') {
            if ((*(char *)(piVar3[2] + 0x2c) == '\x01') && (*(char *)(*piVar3 + 0x2c) == '\x01'))
            goto LAB_0046a1b8;
            if (*(char *)(*piVar3 + 0x2c) == '\x01') {
              *(undefined1 *)(piVar3[2] + 0x2c) = 1;
              *(undefined1 *)(piVar3 + 0xb) = 0;
              FUN_007209e0(piVar3);
              piVar3 = (int *)*piVar6;
            }
            *(char *)(piVar3 + 0xb) = (char)piVar6[0xb];
            *(undefined1 *)(piVar6 + 0xb) = 1;
            *(undefined1 *)(*piVar3 + 0x2c) = 1;
            FUN_00720920(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 0xb) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_3 + 3));
  FUN_0045bb60(param_3);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


