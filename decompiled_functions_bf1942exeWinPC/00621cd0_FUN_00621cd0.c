// Function: FUN_00621cd0
// Address: 00621cd0


/* WARNING: Removing unreachable block (ram,0x00621ded) */
/* WARNING: Removing unreachable block (ram,0x00621dff) */
/* WARNING: Removing unreachable block (ram,0x00621e09) */
/* WARNING: Removing unreachable block (ram,0x00621e0c) */
/* WARNING: Removing unreachable block (ram,0x00621dfb) */
/* WARNING: Removing unreachable block (ram,0x00621e19) */
/* WARNING: Removing unreachable block (ram,0x00621e2a) */
/* WARNING: Removing unreachable block (ram,0x00621e35) */
/* WARNING: Removing unreachable block (ram,0x00621e31) */
/* WARNING: Removing unreachable block (ram,0x00621e25) */
/* WARNING: Removing unreachable block (ram,0x00621e38) */

void __thiscall FUN_00621cd0(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)((int)param_3 + 0x35) != '\0') {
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
  FUN_006c58c0();
  piVar6 = (int *)*param_3;
  if ((*(char *)((int)piVar6 + 0x35) != '\0') || (*(char *)(param_3[2] + 0x35) == '\0')) {
    piVar6 = (int *)param_3[2];
  }
  piVar7 = (int *)param_3[1];
  if (*(char *)((int)piVar6 + 0x35) == '\0') {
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
  puVar4 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar4 == param_3) {
    piVar2 = piVar7;
    if (*(char *)((int)piVar6 + 0x35) == '\0') {
      piVar2 = (int *)FUN_0061ffd0();
    }
    *puVar4 = piVar2;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int **)(iVar1 + 8) == param_3) {
    if (*(char *)((int)piVar6 + 0x35) == '\0') {
      uVar3 = FUN_0061fff0();
      *(undefined4 *)(iVar1 + 8) = uVar3;
    }
    else {
      *(int **)(iVar1 + 8) = piVar7;
    }
  }
  if ((char)param_3[0xd] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        if ((char)piVar6[0xd] != '\x01') break;
        piVar2 = (int *)*piVar7;
        if (piVar6 == piVar2) {
          piVar2 = (int *)piVar7[2];
          if ((char)piVar2[0xd] == '\0') {
            *(undefined1 *)(piVar2 + 0xd) = 1;
            *(undefined1 *)(piVar7 + 0xd) = 0;
            FUN_006c65b0(piVar7);
            piVar2 = (int *)piVar7[2];
          }
          if (*(char *)((int)piVar2 + 0x35) == '\0') {
            if ((*(char *)(*piVar2 + 0x34) != '\x01') || (*(char *)(piVar2[2] + 0x34) != '\x01')) {
              if (*(char *)(piVar2[2] + 0x34) == '\x01') {
                *(undefined1 *)(*piVar2 + 0x34) = 1;
                *(undefined1 *)(piVar2 + 0xd) = 0;
                FUN_006c5860(piVar2);
                piVar2 = (int *)piVar7[2];
              }
              *(char *)(piVar2 + 0xd) = (char)piVar7[0xd];
              *(undefined1 *)(piVar7 + 0xd) = 1;
              *(undefined1 *)(piVar2[2] + 0x34) = 1;
              FUN_006c65b0(piVar7);
              break;
            }
LAB_00621f14:
            *(undefined1 *)(piVar2 + 0xd) = 0;
          }
        }
        else {
          if ((char)piVar2[0xd] == '\0') {
            *(undefined1 *)(piVar2 + 0xd) = 1;
            *(undefined1 *)(piVar7 + 0xd) = 0;
            FUN_006c5860(piVar7);
            piVar2 = (int *)*piVar7;
          }
          if (*(char *)((int)piVar2 + 0x35) == '\0') {
            if ((*(char *)(piVar2[2] + 0x34) == '\x01') && (*(char *)(*piVar2 + 0x34) == '\x01'))
            goto LAB_00621f14;
            if (*(char *)(*piVar2 + 0x34) == '\x01') {
              *(undefined1 *)(piVar2[2] + 0x34) = 1;
              *(undefined1 *)(piVar2 + 0xd) = 0;
              FUN_006c65b0(piVar2);
              piVar2 = (int *)*piVar7;
            }
            *(char *)(piVar2 + 0xd) = (char)piVar7[0xd];
            *(undefined1 *)(piVar7 + 0xd) = 1;
            *(undefined1 *)(*piVar2 + 0x34) = 1;
            FUN_006c5860(piVar7);
            break;
          }
        }
        bVar8 = piVar7 != *(int **)(*(int *)(param_1 + 4) + 4);
        piVar6 = piVar7;
        piVar7 = (int *)piVar7[1];
      } while (bVar8);
    }
    *(undefined1 *)(piVar6 + 0xd) = 1;
  }
  puVar4 = (undefined4 *)FUN_005ad420(local_4c);
  puVar5 = (undefined4 *)FUN_005add10(local_48);
  FUN_006217c0(local_44,*puVar5,*puVar4);
  FUN_00487cf0(param_3[0xb],1);
  param_3[0xb] = 0;
  param_3[0xc] = 0;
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


