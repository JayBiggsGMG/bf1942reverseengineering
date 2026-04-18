// Function: FUN_0071e290
// Address: 0071e290


/* WARNING: Removing unreachable block (ram,0x0071e3ad) */
/* WARNING: Removing unreachable block (ram,0x0071e3bf) */
/* WARNING: Removing unreachable block (ram,0x0071e3c9) */
/* WARNING: Removing unreachable block (ram,0x0071e3cc) */
/* WARNING: Removing unreachable block (ram,0x0071e3bb) */
/* WARNING: Removing unreachable block (ram,0x0071e3d9) */
/* WARNING: Removing unreachable block (ram,0x0071e3ea) */
/* WARNING: Removing unreachable block (ram,0x0071e3f5) */
/* WARNING: Removing unreachable block (ram,0x0071e3f1) */
/* WARNING: Removing unreachable block (ram,0x0071e3e5) */
/* WARNING: Removing unreachable block (ram,0x0071e3f8) */

void __thiscall FUN_0071e290(int param_1,undefined4 *param_2,int *param_3)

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
  
  if (*(char *)((int)param_3 + 0x25) != '\0') {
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
  FUN_0071d850();
  piVar5 = (int *)*param_3;
  if ((*(char *)((int)piVar5 + 0x25) != '\0') || (*(char *)(param_3[2] + 0x25) == '\0')) {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x25) == '\0') {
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
    if (*(char *)((int)piVar5 + 0x25) == '\0') {
      piVar3 = (int *)FUN_0071d7d0();
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x25) == '\0') {
      uVar4 = FUN_0071d7b0();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[9] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar5[9] != '\x01') break;
        piVar3 = (int *)*piVar6;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar6[2];
          if ((char)piVar3[9] == '\0') {
            *(undefined1 *)(piVar3 + 9) = 1;
            *(undefined1 *)(piVar6 + 9) = 0;
            FUN_0071d910(piVar6);
            piVar3 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar3 + 0x25) == '\0') {
            if ((*(char *)(*piVar3 + 0x24) != '\x01') || (*(char *)(piVar3[2] + 0x24) != '\x01')) {
              if (*(char *)(piVar3[2] + 0x24) == '\x01') {
                *(undefined1 *)(*piVar3 + 0x24) = 1;
                *(undefined1 *)(piVar3 + 9) = 0;
                FUN_0071d7f0(piVar3);
                piVar3 = (int *)piVar6[2];
              }
              *(char *)(piVar3 + 9) = (char)piVar6[9];
              *(undefined1 *)(piVar6 + 9) = 1;
              *(undefined1 *)(piVar3[2] + 0x24) = 1;
              FUN_0071d910(piVar6);
              break;
            }
LAB_0071e4d4:
            *(undefined1 *)(piVar3 + 9) = 0;
          }
        }
        else {
          if ((char)piVar3[9] == '\0') {
            *(undefined1 *)(piVar3 + 9) = 1;
            *(undefined1 *)(piVar6 + 9) = 0;
            FUN_0071d7f0(piVar6);
            piVar3 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar3 + 0x25) == '\0') {
            if ((*(char *)(piVar3[2] + 0x24) == '\x01') && (*(char *)(*piVar3 + 0x24) == '\x01'))
            goto LAB_0071e4d4;
            if (*(char *)(*piVar3 + 0x24) == '\x01') {
              *(undefined1 *)(piVar3[2] + 0x24) = 1;
              *(undefined1 *)(piVar3 + 9) = 0;
              FUN_0071d910(piVar3);
              piVar3 = (int *)*piVar6;
            }
            *(char *)(piVar3 + 9) = (char)piVar6[9];
            *(undefined1 *)(piVar6 + 9) = 1;
            *(undefined1 *)(*piVar3 + 0x24) = 1;
            FUN_0071d7f0(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 9) = 1;
  }
  iVar2 = param_3[7];
  if (iVar2 != 0) {
    FUN_00401fa0();
    FUN_0045bb60(iVar2);
  }
  FUN_0045bb60(param_3);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


