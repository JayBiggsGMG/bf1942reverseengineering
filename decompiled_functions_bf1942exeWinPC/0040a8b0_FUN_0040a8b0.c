// Function: FUN_0040a8b0
// Address: 0040a8b0


/* WARNING: Removing unreachable block (ram,0x0040a9c6) */
/* WARNING: Removing unreachable block (ram,0x0040a9d8) */
/* WARNING: Removing unreachable block (ram,0x0040a9e2) */
/* WARNING: Removing unreachable block (ram,0x0040a9e5) */
/* WARNING: Removing unreachable block (ram,0x0040a9d4) */
/* WARNING: Removing unreachable block (ram,0x0040a9f2) */
/* WARNING: Removing unreachable block (ram,0x0040aa03) */
/* WARNING: Removing unreachable block (ram,0x0040aa0e) */
/* WARNING: Removing unreachable block (ram,0x0040aa0a) */
/* WARNING: Removing unreachable block (ram,0x0040a9fe) */
/* WARNING: Removing unreachable block (ram,0x0040aa11) */

void __thiscall FUN_0040a8b0(int param_1,undefined4 *param_2,int *param_3)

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
  
  if (*(char *)((int)param_3 + 0x29) != '\0') {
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
  FUN_005fc480();
  piVar5 = (int *)*param_3;
  if ((*(char *)((int)piVar5 + 0x29) != '\0') || (*(char *)(param_3[2] + 0x29) == '\0')) {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x29) == '\0') {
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
    if (*(char *)((int)piVar5 + 0x29) == '\0') {
      piVar3 = (int *)FUN_005fc460();
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x29) == '\0') {
      uVar4 = FUN_005fc440();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[10] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar5[10] != '\x01') break;
        piVar3 = (int *)*piVar6;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar6[2];
          if ((char)piVar3[10] == '\0') {
            *(undefined1 *)(piVar3 + 10) = 1;
            *(undefined1 *)(piVar6 + 10) = 0;
            FUN_005fc570(piVar6);
            piVar3 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar3 + 0x29) == '\0') {
            if ((*(char *)(*piVar3 + 0x28) != '\x01') || (*(char *)(piVar3[2] + 0x28) != '\x01')) {
              if (*(char *)(piVar3[2] + 0x28) == '\x01') {
                *(undefined1 *)(*piVar3 + 0x28) = 1;
                *(undefined1 *)(piVar3 + 10) = 0;
                FUN_005fc5d0(piVar3);
                piVar3 = (int *)piVar6[2];
              }
              *(char *)(piVar3 + 10) = (char)piVar6[10];
              *(undefined1 *)(piVar6 + 10) = 1;
              *(undefined1 *)(piVar3[2] + 0x28) = 1;
              FUN_005fc570(piVar6);
              break;
            }
LAB_0040aae8:
            *(undefined1 *)(piVar3 + 10) = 0;
          }
        }
        else {
          if ((char)piVar3[10] == '\0') {
            *(undefined1 *)(piVar3 + 10) = 1;
            *(undefined1 *)(piVar6 + 10) = 0;
            FUN_005fc5d0(piVar6);
            piVar3 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar3 + 0x29) == '\0') {
            if ((*(char *)(piVar3[2] + 0x28) == '\x01') && (*(char *)(*piVar3 + 0x28) == '\x01'))
            goto LAB_0040aae8;
            if (*(char *)(*piVar3 + 0x28) == '\x01') {
              *(undefined1 *)(piVar3[2] + 0x28) = 1;
              *(undefined1 *)(piVar3 + 10) = 0;
              FUN_005fc570(piVar3);
              piVar3 = (int *)*piVar6;
            }
            *(char *)(piVar3 + 10) = (char)piVar6[10];
            *(undefined1 *)(piVar6 + 10) = 1;
            *(undefined1 *)(*piVar3 + 0x28) = 1;
            FUN_005fc5d0(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 10) = 1;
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


