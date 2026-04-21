// Function: FUN_005c1010
// Address: 005c1010


void __fastcall FUN_005c1010(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puStack_4;
  
  piVar4 = (int *)param_1[8];
  *param_1 = &PTR_FUN_009062c0;
  puStack_4 = param_1;
  if (piVar4 != (int *)param_1[9]) {
    do {
      puVar1 = (undefined4 *)*piVar4;
      if (puVar1 != (undefined4 *)0x0) {
        iVar2 = puVar1[3];
        *puVar1 = &PTR_LAB_009061a4;
        piVar4 = *(int **)(iVar2 + 0x20);
        if (piVar4 != *(int **)(iVar2 + 0x24)) {
LAB_005c1050:
          if ((undefined4 *)*piVar4 != puVar1) goto code_r0x005c1054;
          piVar3 = *(int **)(iVar2 + 0x24);
          piVar5 = piVar4 + 1;
          if (piVar5 != piVar3) {
            iVar6 = (int)piVar4 - (int)piVar5;
            do {
              *(int *)(iVar6 + (int)piVar5) = *piVar5;
              piVar5 = piVar5 + 1;
            } while (piVar5 != piVar3);
          }
          *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -4;
        }
LAB_005c1082:
        (**(code **)(*(int *)puVar1[3] + 4))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar1 + 4));
        FUN_0045bb60(puVar1);
      }
      piVar4 = (int *)param_1[8];
    } while (piVar4 != (int *)param_1[9]);
  }
  if (param_1[0x2e] != 0) {
    FUN_0045bb60(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x12));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb));
  if (param_1[8] != 0) {
    FUN_0045bb60(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  FUN_005c03f0(&puStack_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
code_r0x005c1054:
  piVar4 = piVar4 + 1;
  if (piVar4 == *(int **)(iVar2 + 0x24)) goto LAB_005c1082;
  goto LAB_005c1050;
}


