// Function: FUN_00696900
// Address: 00696900


/* WARNING: Removing unreachable block (ram,0x00696a1d) */
/* WARNING: Removing unreachable block (ram,0x00696a2f) */
/* WARNING: Removing unreachable block (ram,0x00696a39) */
/* WARNING: Removing unreachable block (ram,0x00696a3c) */
/* WARNING: Removing unreachable block (ram,0x00696a2b) */
/* WARNING: Removing unreachable block (ram,0x00696a49) */
/* WARNING: Removing unreachable block (ram,0x00696a5a) */
/* WARNING: Removing unreachable block (ram,0x00696a65) */
/* WARNING: Removing unreachable block (ram,0x00696a61) */
/* WARNING: Removing unreachable block (ram,0x00696a55) */
/* WARNING: Removing unreachable block (ram,0x00696a68) */

void __thiscall FUN_00696900(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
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
  FUN_00484970();
  piVar5 = (int *)*param_3;
  if ((*(char *)((int)piVar5 + 0x1d) != '\0') || (*(char *)(param_3[2] + 0x1d) == '\0')) {
    piVar5 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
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
  puVar4 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar4 == param_3) {
    piVar2 = piVar6;
    if (*(char *)((int)piVar5 + 0x1d) == '\0') {
      piVar2 = (int *)FUN_00695210();
    }
    *puVar4 = piVar2;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int **)(iVar1 + 8) == param_3) {
    if (*(char *)((int)piVar5 + 0x1d) == '\0') {
      uVar3 = FUN_00695230();
      *(undefined4 *)(iVar1 + 8) = uVar3;
    }
    else {
      *(int **)(iVar1 + 8) = piVar6;
    }
  }
  if ((char)param_3[7] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar5[7] != '\x01') break;
        piVar2 = (int *)*piVar6;
        if (piVar5 == piVar2) {
          piVar2 = (int *)piVar6[2];
          if ((char)piVar2[7] == '\0') {
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(piVar6 + 7) = 0;
            FUN_00484b00(piVar6);
            piVar2 = (int *)piVar6[2];
          }
          if (*(char *)((int)piVar2 + 0x1d) == '\0') {
            if ((*(char *)(*piVar2 + 0x1c) != '\x01') || (*(char *)(piVar2[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar2[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar2 + 0x1c) = 1;
                *(undefined1 *)(piVar2 + 7) = 0;
                FUN_00484b60(piVar2);
                piVar2 = (int *)piVar6[2];
              }
              *(char *)(piVar2 + 7) = (char)piVar6[7];
              *(undefined1 *)(piVar6 + 7) = 1;
              *(undefined1 *)(piVar2[2] + 0x1c) = 1;
              FUN_00484b00(piVar6);
              break;
            }
LAB_00696b44:
            *(undefined1 *)(piVar2 + 7) = 0;
          }
        }
        else {
          if ((char)piVar2[7] == '\0') {
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(piVar6 + 7) = 0;
            FUN_00484b60(piVar6);
            piVar2 = (int *)*piVar6;
          }
          if (*(char *)((int)piVar2 + 0x1d) == '\0') {
            if ((*(char *)(piVar2[2] + 0x1c) == '\x01') && (*(char *)(*piVar2 + 0x1c) == '\x01'))
            goto LAB_00696b44;
            if (*(char *)(*piVar2 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar2[2] + 0x1c) = 1;
              *(undefined1 *)(piVar2 + 7) = 0;
              FUN_00484b00(piVar2);
              piVar2 = (int *)*piVar6;
            }
            *(char *)(piVar2 + 7) = (char)piVar6[7];
            *(undefined1 *)(piVar6 + 7) = 1;
            *(undefined1 *)(*piVar2 + 0x1c) = 1;
            FUN_00484b60(piVar6);
            break;
          }
        }
        bVar7 = piVar6 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar7);
    }
    *(undefined1 *)(piVar5 + 7) = 1;
  }
  FUN_00444530(param_3[5]);
  if (param_3[5] == 0) {
    uVar3 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00406a20();
    uVar3 = *puVar4;
  }
  FUN_00444530(uVar3);
  FUN_0078ffe0(&local_44,local_44,param_1);
  FUN_0045bb60(param_3[5]);
  param_3[5] = 0;
  param_3[6] = 0;
  FUN_0045bb60(param_3);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


