// Function: FUN_005fb1c0
// Address: 005fb1c0


undefined4 FUN_005fb1c0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  undefined4 *puVar12;
  undefined1 local_58 [4];
  undefined4 *puStack_54;
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44;
  undefined4 uStack_40;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20 [8];
  
  FUN_00583840();
  cVar1 = FUN_00583a20(param_1,0,2,0);
  piVar8 = DAT_0097d768;
  if (cVar1 == '\0') {
    FUN_00583850();
    return 0;
  }
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_20[0] = 0;
  FUN_007470e0(2000);
  (**(code **)(*piVar8 + 0x58))(&local_2c);
  pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  uStack_40 = 0;
  for (puVar12 = local_2c; puVar12 != local_28; puVar12 = puVar12 + 1) {
    iVar3 = *piVar8;
    uVar2 = (**(code **)(*(int *)*puVar12 + 0x14))();
    iVar3 = (**(code **)(iVar3 + 0x54))(uVar2);
    if (*(int *)(iVar3 + 0x14) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_20,"objects/");
      iVar4 = FUN_00580f10(8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_20);
      pbVar9 = pbStack_48;
      if (iVar4 == 0) {
        for (; pbVar9 != pbStack_44; pbVar9 = pbVar9 + 0x1c) {
          cVar1 = FUN_00580f50();
          if (cVar1 != '\0') goto LAB_005fb2a5;
        }
        FUN_0040f5d0(iVar3);
      }
    }
LAB_005fb2a5:
  }
  iVar3 = (**(code **)(*DAT_009a9460 + 0x24))();
  piVar8 = *(int **)(iVar3 + 4);
  if (piVar8 != *(int **)(iVar3 + 8)) {
    do {
      if ((*piVar8 != 0) &&
         (iVar4 = (**(code **)(*DAT_009a9460 + 0x28))(*piVar8), *(int *)(iVar4 + 0x14) != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_20,"objects/");
        iVar5 = FUN_00580f10(8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_20);
        pbVar9 = pbStack_48;
        if (iVar5 == 0) {
          for (; pbVar9 != pbStack_44; pbVar9 = pbVar9 + 0x1c) {
            cVar1 = FUN_00580f50();
            if (cVar1 != '\0') goto LAB_005fb332;
          }
          FUN_0040f5d0(iVar4);
        }
      }
LAB_005fb332:
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 8));
  }
  iVar3 = (**(code **)(*DAT_009a23a0 + 0x30))();
  piVar8 = *(int **)(iVar3 + 4);
  if (piVar8 != *(int **)(iVar3 + 8)) {
    do {
      if ((int *)*piVar8 != (int *)0x0) {
        iVar4 = *DAT_009a23a0;
        uVar2 = (**(code **)(*(int *)*piVar8 + 0x10))();
        iVar4 = (**(code **)(iVar4 + 0x2c))(uVar2);
        if (*(int *)(iVar4 + 0x14) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_20,"objects/");
          iVar5 = FUN_00580f10(8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_20);
          pbVar9 = pbStack_48;
          if (iVar5 == 0) {
            for (; pbVar9 != pbStack_44; pbVar9 = pbVar9 + 0x1c) {
              cVar1 = FUN_00580f50();
              if (cVar1 != '\0') goto LAB_005fb3d2;
            }
            FUN_0040f5d0(iVar4);
          }
        }
      }
LAB_005fb3d2:
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 8));
  }
  if (DAT_00a89810 != 0) {
    puStack_54 = (undefined4 *)FUN_0045baf0(0x24);
    if (puStack_54 != (undefined4 *)0x0) {
      *puStack_54 = puStack_54;
    }
    if (puStack_54 + 1 != (undefined4 *)0x0) {
      puStack_54[1] = puStack_54;
    }
    uStack_50 = 0;
    FUN_00722240(local_58);
    if (puStack_54 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puStack_54;
    }
    pbVar10 = pbStack_48;
    pbVar9 = pbStack_44;
    if (puVar12 != puStack_54) {
LAB_005fb440:
      do {
        if (pbVar10 == pbVar9) {
          FUN_0040f5d0(puVar12 + 2);
          pbVar9 = pbStack_44;
        }
        else {
          cVar1 = FUN_00580f50();
          if (cVar1 == '\0') {
            pbVar10 = pbVar10 + 0x1c;
            goto LAB_005fb440;
          }
        }
        puVar12 = (undefined4 *)*puVar12;
        pbVar10 = pbStack_48;
      } while (puVar12 != puStack_54);
    }
    if (puStack_54 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puStack_54;
    }
    FUN_00478870(&stack0x00000000,uVar2,puStack_54);
    FUN_0045bb60(puStack_54);
  }
  if (DAT_00a89988 != 0) {
    puStack_54 = (undefined4 *)FUN_0045baf0(0x24);
    if (puStack_54 != (undefined4 *)0x0) {
      *puStack_54 = puStack_54;
    }
    if (puStack_54 + 1 != (undefined4 *)0x0) {
      puStack_54[1] = puStack_54;
    }
    uStack_50 = 0;
    FUN_00725ff0(local_58);
    if (puStack_54 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puStack_54;
    }
    pbVar10 = pbStack_48;
    pbVar9 = pbStack_44;
    if (puVar12 != puStack_54) {
LAB_005fb4f4:
      do {
        if (pbVar10 == pbVar9) {
          FUN_0040f5d0(puVar12 + 2);
          pbVar9 = pbStack_44;
        }
        else {
          cVar1 = FUN_00580f50();
          if (cVar1 == '\0') {
            pbVar10 = pbVar10 + 0x1c;
            goto LAB_005fb4f4;
          }
        }
        puVar12 = (undefined4 *)*puVar12;
        pbVar10 = pbStack_48;
      } while (puVar12 != puStack_54);
    }
    if (puStack_54 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puStack_54;
    }
    FUN_00478870(&stack0x00000000,uVar2,puStack_54);
    FUN_0045bb60(puStack_54);
  }
  if (DAT_00a8980c != 0) {
    puStack_54 = (undefined4 *)FUN_0045baf0(0x24);
    if (puStack_54 != (undefined4 *)0x0) {
      *puStack_54 = puStack_54;
    }
    if (puStack_54 + 1 != (undefined4 *)0x0) {
      puStack_54[1] = puStack_54;
    }
    uStack_50 = 0;
    FUN_00725ff0(local_58);
    if (puStack_54 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puStack_54;
    }
    pbVar10 = pbStack_48;
    pbVar9 = pbStack_44;
    if (puVar12 != puStack_54) {
LAB_005fb5a6:
      do {
        if (pbVar10 == pbVar9) {
          FUN_0040f5d0(puVar12 + 2);
          pbVar9 = pbStack_44;
        }
        else {
          cVar1 = FUN_00580f50();
          if (cVar1 == '\0') {
            pbVar10 = pbVar10 + 0x1c;
            goto LAB_005fb5a6;
          }
        }
        puVar12 = (undefined4 *)*puVar12;
        pbVar10 = pbStack_48;
      } while (puVar12 != puStack_54);
    }
    if (puStack_54 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puStack_54;
    }
    FUN_00478870(&stack0x00000000,uVar2,puStack_54);
    FUN_0045bb60(puStack_54);
  }
  pbVar11 = pbStack_48;
  pbVar9 = pbStack_44;
  pbVar10 = pbStack_48;
  if (DAT_00a89814 != 0) {
    puStack_54 = (undefined4 *)FUN_0045baf0(0x24);
    if (puStack_54 != (undefined4 *)0x0) {
      *puStack_54 = puStack_54;
    }
    if (puStack_54 + 1 != (undefined4 *)0x0) {
      puStack_54[1] = puStack_54;
    }
    uStack_50 = 0;
    FUN_00722240(local_58);
    if (puStack_54 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puStack_54;
    }
    pbVar10 = pbStack_48;
    pbVar9 = pbStack_44;
    if (puVar12 != puStack_54) {
LAB_005fb658:
      do {
        if (pbVar10 == pbVar9) {
          FUN_0040f5d0(puVar12 + 2);
          pbVar9 = pbStack_44;
        }
        else {
          cVar1 = FUN_00580f50();
          if (cVar1 == '\0') {
            pbVar10 = pbVar10 + 0x1c;
            goto LAB_005fb658;
          }
        }
        puVar12 = (undefined4 *)*puVar12;
        pbVar10 = pbStack_48;
      } while (puVar12 != puStack_54);
    }
    if (puStack_54 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puStack_54;
    }
    FUN_00478870(&stack0x00000000,uVar2,puStack_54);
    FUN_0045bb60(puStack_54);
    pbVar11 = pbStack_48;
    pbVar9 = pbStack_44;
    pbVar10 = pbStack_48;
  }
  for (; pbVar11 != pbVar9; pbVar11 = pbVar11 + 0x1c) {
    FUN_005f7200();
    uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (pbVar11,'\\',*(uint *)npos_exref);
    if (uVar6 == *(uint *)npos_exref) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                (pbVar11,'/',*(uint *)npos_exref);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (pbVar11,(uint)local_20,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_20);
  }
  pcVar7 = (char *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             (abStack_4c,"console.workingPath \"\"");
  uVar2 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)local_20,pcVar7);
  FUN_005839f0(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  pbVar11 = pbVar10;
  if (pbVar10 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
     ) {
    for (; pbVar11 != pbVar9; pbVar11 = pbVar11 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar11);
    }
    FUN_0045bb60(pbVar10);
  }
  if (local_2c != (undefined4 *)0x0) {
    FUN_0045bb60(local_2c);
  }
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  FUN_00583850();
  return 1;
}


