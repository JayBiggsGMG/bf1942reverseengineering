// Function: FUN_0049a630
// Address: 0049a630


undefined4 __fastcall FUN_0049a630(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  uint uStack_164;
  undefined4 uStack_160;
  undefined1 *puStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(char *)(param_1 + 0x7c) != '\0') {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  FUN_00583060();
  FUN_0079ad90();
  iVar2 = FUN_00412340();
  if (iVar3 != iVar2) {
    FUN_00582830();
  }
  FUN_005825a0();
  FUN_00582df0();
  cVar1 = FUN_00582930();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    puStack_15c = (undefined1 *)0x49a710;
    iVar3 = FUN_005821a0();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0();
    puStack_15c = (undefined1 *)0x49a72b;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    FUN_00582e30();
  }
  FUN_00582560();
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))();
  if (0 < iVar3) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
    *(int *)(iVar2 * 0x10 + *(int *)(param_1 + 0x5c)) = iVar3;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
    piVar6 = (int *)(iVar2 * 0x10 + 4 + *(int *)(param_1 + 0x5c));
    *piVar6 = *piVar6 + iVar3;
    puStack_15c = &stack0xfffffeb4;
    uStack_160 = *(undefined4 *)(param_1 + 0x80);
    uStack_164 = 0x49a800;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))();
    if (0 < iVar3) {
      uStack_164 = 0x49a80e;
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc))();
    }
    uStack_164 = 0x49a836;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x24))();
    if (iVar2 == 0) {
      uStack_164 = 0x49a846;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0xc))();
      *(int *)(iVar2 * 0x10 + *(int *)(param_1 + 0x5c)) = iVar3;
      uStack_164 = 0x49a857;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0xc))();
      piVar6 = (int *)(iVar2 * 0x10 + 4 + *(int *)(param_1 + 0x5c));
      *piVar6 = *piVar6 + iVar3;
      uStack_164 = 0;
      uStack_16c = (double)CONCAT44(&stack0xfffffea8,*(undefined4 *)(param_1 + 0x80));
      uStack_170 = 0x49a879;
      iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
      if (0 < iVar3) {
        uStack_170 = 0x49a887;
        (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
      }
      uStack_170 = 0x49a8af;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))();
      if (iVar2 == 0) {
        uStack_170 = 0x49a8bf;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
        *(int *)(iVar2 * 0x10 + *(int *)(param_1 + 0x5c)) = iVar3;
        uStack_170 = 0x49a8d0;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
        piVar6 = (int *)(iVar2 * 0x10 + 4 + *(int *)(param_1 + 0x5c));
        *piVar6 = *piVar6 + iVar3;
        uStack_170 = 0;
        iVar3 = (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))
                          (*(undefined4 *)(param_1 + 0x80),&uStack_164);
        if (0 < iVar3) {
          uVar5 = (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
          FUN_00499b80(uVar5);
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x24))();
        if (iVar2 == 0) {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
          *(int *)(iVar2 * 0x10 + *(int *)(param_1 + 0x5c)) = iVar3;
          iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
          *(int *)(iVar2 * 0x10 + 4 + *(int *)(param_1 + 0x5c)) =
               *(int *)(iVar2 * 0x10 + 4 + *(int *)(param_1 + 0x5c)) + iVar3;
          FUN_00582d90(&stack0xfffffeac);
          if (*(char *)(param_1 + 0x147) != '\0') {
            FUN_005829c0(*(undefined4 *)(param_1 + 0x68),0x20);
          }
          FUN_005829c0(uStack_164 >> 0x19 & 0x3f,6);
          FUN_00582cc0();
          iVar3 = *(int *)(param_1 + 0x80);
          if (*(char *)(iVar3 + 0x20) == '\0') {
            if ((uStack_164 & 0x7e000000) == 0) {
              FUN_00499c70(*(undefined4 *)(param_1 + 0x10));
            }
            else {
              fVar7 = (float10)FUN_00581960();
              uStack_16c = (double)fVar7;
              FUN_0049a410(&uStack_170);
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
            }
            piVar6 = (int *)FUN_004b4a10();
            if (piVar6 != (int *)0x0) {
              FUN_004b3c90(piVar6);
              (**(code **)(*piVar6 + 4))(1);
            }
            piVar6 = (int *)FUN_004b4db0();
            if (piVar6 != (int *)0x0) {
              FUN_004b3c90(piVar6);
              (**(code **)(*piVar6 + 4))(1);
            }
            return 1;
          }
          *(undefined4 *)(iVar3 + 0x24) = 0;
          *(undefined1 *)(iVar3 + 0x20) = 0;
        }
      }
    }
  }
  return 0;
}


