// Function: FUN_00636070
// Address: 00636070


/* WARNING: Removing unreachable block (ram,0x0063618d) */
/* WARNING: Removing unreachable block (ram,0x0063619f) */
/* WARNING: Removing unreachable block (ram,0x006361a9) */
/* WARNING: Removing unreachable block (ram,0x006361ac) */
/* WARNING: Removing unreachable block (ram,0x0063619b) */
/* WARNING: Removing unreachable block (ram,0x006361b9) */
/* WARNING: Removing unreachable block (ram,0x006361ca) */
/* WARNING: Removing unreachable block (ram,0x006361d5) */
/* WARNING: Removing unreachable block (ram,0x006361d1) */
/* WARNING: Removing unreachable block (ram,0x006361c5) */
/* WARNING: Removing unreachable block (ram,0x006361d8) */

void __thiscall FUN_00636070(int param_1,undefined4 *param_2,int *param_3)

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
  
  if (*(char *)((int)param_3 + 0x71) != '\0') {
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
  FUN_00635010();
  piVar5 = (int *)*param_3;
  if ((*(char *)((int)piVar5 + 0x71) != '\0') || (*(char *)(param_3[2] + 0x71) == '\0')) {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x71) == '\0') {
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
    if (*(char *)((int)piVar5 + 0x71) == '\0') {
      piVar3 = (int *)FUN_00634ba0();
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x71) == '\0') {
      uVar4 = FUN_00634bc0();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[0x1c] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar5[0x1c] != '\x01') break;
        piVar3 = (int *)*piVar6;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar6[2];
          if ((char)piVar3[0x1c] == '\0') {
            *(undefined1 *)(piVar3 + 0x1c) = 1;
            *(undefined1 *)(piVar6 + 0x1c) = 0;
            FUN_00635070(piVar6);
            piVar3 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar3 + 0x71) == '\0') {
            if ((*(char *)(*piVar3 + 0x70) != '\x01') || (*(char *)(piVar3[2] + 0x70) != '\x01')) {
              if (*(char *)(piVar3[2] + 0x70) == '\x01') {
                *(undefined1 *)(*piVar3 + 0x70) = 1;
                *(undefined1 *)(piVar3 + 0x1c) = 0;
                FUN_006350d0(piVar3);
                piVar3 = (int *)piVar6[2];
              }
              *(char *)(piVar3 + 0x1c) = (char)piVar6[0x1c];
              *(undefined1 *)(piVar6 + 0x1c) = 1;
              *(undefined1 *)(piVar3[2] + 0x70) = 1;
              FUN_00635070(piVar6);
              break;
            }
LAB_006362b4:
            *(undefined1 *)(piVar3 + 0x1c) = 0;
          }
        }
        else {
          if ((char)piVar3[0x1c] == '\0') {
            *(undefined1 *)(piVar3 + 0x1c) = 1;
            *(undefined1 *)(piVar6 + 0x1c) = 0;
            FUN_006350d0(piVar6);
            piVar3 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar3 + 0x71) == '\0') {
            if ((*(char *)(piVar3[2] + 0x70) == '\x01') && (*(char *)(*piVar3 + 0x70) == '\x01'))
            goto LAB_006362b4;
            if (*(char *)(*piVar3 + 0x70) == '\x01') {
              *(undefined1 *)(piVar3[2] + 0x70) = 1;
              *(undefined1 *)(piVar3 + 0x1c) = 0;
              FUN_00635070(piVar3);
              piVar3 = (int *)*piVar6;
            }
            *(char *)(piVar3 + 0x1c) = (char)piVar6[0x1c];
            *(undefined1 *)(piVar6 + 0x1c) = 1;
            *(undefined1 *)(*piVar3 + 0x70) = 1;
            FUN_006350d0(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 0x1c) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_3 + 0xc));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_3 + 4));
  FUN_0045bb60(param_3);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


