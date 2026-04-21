// Function: FUN_00617010
// Address: 00617010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00617010(int param_1)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int *local_16c;
  undefined4 local_168 [18];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [16];
  undefined4 auStack_10c [12];
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 auStack_cc [16];
  undefined4 auStack_8c [16];
  undefined1 auStack_4c [68];
  int *piStack_8;
  
  local_168[0] = 0;
  local_168[1] = 0;
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(int **)(param_1 + 0x310) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x310) + 0x28))(0,2);
      return;
    }
  }
  else {
    if (*(int **)(param_1 + 0x310) == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_11c,"DirectionArrow");
      piVar3 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(local_11c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 0x2c))();
        *(undefined4 *)(param_1 + 0x310) = uVar4;
      }
      (**(code **)(**(int **)(param_1 + 0x310) + 0x10))();
      (**(code **)(**(int **)(param_1 + 0x310) + 0x28))(0x40,0);
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar7 = 0;
        if (*(int **)(param_1 + 0x74) != (int *)0x0) {
          iVar7 = **(int **)(param_1 + 0x74);
        }
        puVar5 = (undefined4 *)(**(code **)(*(int *)**(undefined4 **)(iVar7 + 8) + 0x3c))();
        puVar9 = local_168;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0056ad30();
        (**(code **)(**(int **)(param_1 + 0x310) + 0x40))(local_168);
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x310) + 0x28))(2,0);
    }
    fVar10 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    if (*(undefined4 **)(param_1 + 0x74) == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)**(undefined4 **)(param_1 + 0x74);
    }
    if (piVar3 != *(int **)(param_1 + 0x74)) {
      do {
        pfVar6 = (float *)(**(code **)(**(int **)piVar3[2] + 0x34))();
        fVar10 = fVar10 + *pfVar6;
        piVar3 = (int *)*piVar3;
        fVar11 = fVar11 + pfVar6[1];
        fVar12 = fVar12 + pfVar6[2];
      } while (piVar3 != (int *)*(int *)(param_1 + 0x74));
    }
    iVar7 = 0;
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      iVar7 = **(int **)(param_1 + 0x74);
    }
    puVar5 = (undefined4 *)(**(code **)(*(int *)**(undefined4 **)(iVar7 + 8) + 0x3c))();
    fVar2 = (float)*(int *)(param_1 + 0x78);
    iVar7 = *(int *)(param_1 + 0x78);
    puVar9 = auStack_10c;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    if (iVar7 < 0) {
      fVar2 = fVar2 + _DAT_008c40a0;
    }
    fVar2 = _DAT_008c53c8 / fVar2;
    fStack_dc = fVar10 * fVar2;
    fStack_d8 = fVar11 * fVar2;
    fStack_d4 = fVar12 * fVar2;
    local_16c = (int *)0x0;
    if (*(undefined4 **)(param_1 + 0x74) != (undefined4 *)0x0) {
      local_16c = (int *)**(undefined4 **)(param_1 + 0x74);
    }
    piVar3 = piStack_8;
    if (local_16c != *(int **)(param_1 + 0x74)) {
      do {
        piVar1 = *(int **)local_16c[2];
        puVar5 = auStack_10c;
        puVar9 = local_168;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
        puVar9 = auStack_8c;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar5 = local_168;
        puVar9 = auStack_cc;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0040d240(auStack_cc);
        FUN_0040d2e0(auStack_8c,local_168);
        piVar3 = piStack_8;
        if (piVar1 != piStack_8) {
          (**(code **)(*piVar1 + 0x74))(auStack_4c);
        }
        local_16c = (int *)*local_16c;
      } while (local_16c != (int *)*(int *)(param_1 + 0x74));
    }
    if (piVar3 != (int *)0x0) {
      *(int **)(param_1 + 0x314) = piVar3;
    }
    (**(code **)(**(int **)(param_1 + 0x310) + 0x40))(auStack_10c);
  }
  return;
}


