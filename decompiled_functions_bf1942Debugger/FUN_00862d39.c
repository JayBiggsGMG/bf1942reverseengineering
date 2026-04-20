/*
 * Program: BF1942_r.exe
 * Function: FUN_00862d39
 * Entry: 00862d39
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00862d39(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_4d;
  int *local_4c;
  undefined4 *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  char local_1d;
  int *local_1c;
  int *local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  local_28 = (undefined4 *)(iVar2 * 0x38);
  local_10 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + (int)local_28);
  iVar2 = (**(code **)(*param_1 + 0x13c))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x13c))();
    (**(code **)(*piVar3 + 8))();
  }
  local_48 = (undefined4 *)(**(code **)(*param_1 + 0x140))();
  FUN_008ad52e();
  fVar11 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  FUN_008347f8((float)fVar11);
  iVar2 = (**(code **)(*param_1 + 0x5c))();
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x5c))();
    FUN_00833bac(in_ECX);
    (**(code **)(*param_1 + 0x60))(0);
  }
  local_6c = (**(code **)(*param_1 + 0xcc))();
  piVar3 = (int *)FUN_007f13a4(local_6c);
  local_60 = piVar3;
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_94,"botEquipment");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_b0,"AIBotBehaviourPattern\\BBPFireInfantery.cpp");
    iVar2 = FUN_006018db(3,local_b0,0x82a,local_94);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No equipment available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
  }
  piVar9 = piVar3 + 9;
  if (piVar9 == (int *)0x0) {
    local_44 = (int *)0x0;
    iVar2 = 0;
    local_24 = 0;
  }
  else {
    local_44 = (int *)piVar3[0xd];
    iVar2 = *piVar9;
    local_24 = piVar3[0xe];
  }
  if (local_44 == (int *)0x0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (local_24 == 0) {
    return 0;
  }
  if (piVar9 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = piVar3[0xb];
  }
  if (local_14 == 0) {
LAB_00862ec4:
    local_1d = '\0';
  }
  else {
    cVar1 = FUN_0085a7ff();
    local_1d = '\x01';
    if (cVar1 == '\0') goto LAB_00862ec4;
  }
  FUN_0085cc59();
  FUN_0084b494();
  local_58 = (**(code **)(*piVar3 + 0x18))();
  local_2c = *local_10;
  local_4c = (int *)FUN_007f13a4(local_2c);
  piVar3 = local_44;
  if ((local_4c == (int *)0x0) || (local_4c + 9 == (int *)0x0)) {
    local_54 = 0;
  }
  else {
    local_54 = local_4c[9];
  }
  if (local_4c == (int *)0x0) {
    return 0;
  }
  if (local_54 == 0) {
    return 0;
  }
  local_1c = (int *)0x0;
  if (local_10[1] != -1) {
    local_1c = (int *)(**(code **)(*local_44 + 0x18))(local_10[1]);
    local_18 = (int *)*piVar3;
    uVar4 = (**(code **)(*param_1 + 0xd4))();
    (*(code *)local_18[5])(local_10[1],uVar4);
  }
  iVar2 = local_1c[3];
  fVar11 = (float10)FUN_006038ce(0x42480000,
                                 (*(float *)(iVar2 + 0x1c) - *(float *)(iVar2 + 0x18)) * 0.5);
  local_30 = (undefined4 *)(float)(fVar11 + (float10)*(float *)(iVar2 + 0x18));
  iVar2 = local_8;
  if (local_14 != 0) {
    thunk_FUN_0046e4f4(&local_78,local_58);
    fVar11 = (float10)thunk_FUN_00428c37();
    iVar2 = local_8;
    if (fVar11 < (float10)25.0) {
      iVar6 = (int)local_28 + *(int *)(local_8 + 0x1c) + 0x18;
      puVar7 = local_30;
      uVar4 = FUN_0082a68d(iVar6,local_30);
      uVar5 = (**(code **)(*local_4c + 0x18))(uVar4);
      FUN_00861822(local_58,uVar5,uVar4,iVar6,puVar7);
    }
  }
  local_5c = FUN_00859869(&local_1c,0);
  local_58 = FUN_00861ca2(&local_2c,0);
  local_4d = 0;
  local_68 = FUN_0085d009(&local_4d,0);
  local_40 = 0;
  local_3c = 0x3f800000;
  local_38 = (int *)0x0;
  local_64 = FUN_0085d05e(&local_40,0);
  iVar6 = FUN_007fec36(0x30);
  if (iVar6 != 0) {
    FUN_008b3631(*(undefined4 *)(iVar2 + 8));
  }
  piVar3 = (int *)FUN_0084b8c4();
  local_44 = piVar3;
  iVar6 = FUN_007fec36(0x20);
  if (iVar6 != 0) {
    FUN_008b784c(1,0,1,*(undefined4 *)(iVar2 + 8));
  }
  iVar2 = *piVar3;
  uVar4 = FUN_0084f427();
  (**(code **)(iVar2 + 0x18))(uVar4);
  puVar7 = local_10;
  if (local_10[1] != -1) {
    if (*(int *)(local_1c[3] + 0x40) != 0x37) {
      iVar2 = FUN_007fec36(0x28);
      if (iVar2 != 0) {
        FUN_008bbff3(param_1,puVar7[1],*(undefined4 *)(local_8 + 8));
      }
      uVar4 = FUN_0085fef8();
      (**(code **)(*piVar3 + 0x18))(uVar4);
    }
    piVar9 = local_1c;
    cVar1 = (**(code **)(*local_1c + 0x60))();
    if ((cVar1 == '\0') && (iVar2 = (**(code **)(*piVar9 + 0x28))(), iVar2 != 1)) {
      iVar2 = FUN_007fec36(0x14);
      if (iVar2 != 0) {
        uVar5 = 0;
        local_18 = (int *)0x0;
        uVar4 = FUN_008598be(&local_18,0);
        FUN_008baabe(local_5c,uVar4,uVar5);
      }
      local_34 = (int *)FUN_00859319();
      local_18 = (int *)FUN_007fec36(0x28);
      if (local_18 != (int *)0x0) {
        local_28 = (undefined4 *)FUN_007fec36(8);
        if (local_28 == (undefined4 *)0x0) {
          local_28 = (undefined4 *)0x0;
        }
        else {
          local_28[1] = 0;
          *local_28 = &PTR_LAB_00ba880c;
        }
        puVar7 = (undefined4 *)FUN_007fec36(8);
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = 0;
          *puVar7 = &PTR_LAB_00ba8800;
        }
        uVar4 = *(undefined4 *)(local_8 + 8);
        uVar15 = 0;
        uVar14 = 0x1000000;
        uVar5 = FUN_00835dc4(0x1000000,0,uVar4);
        uVar8 = FUN_00835d4e(uVar5);
        FUN_008ad1e4(0x18,uVar8,uVar5,uVar14,uVar15,uVar4);
      }
      uVar4 = FUN_00835e3a();
      iVar2 = FUN_007fec36(0x30);
      if (iVar2 != 0) {
        FUN_008ba51f(local_34,uVar4,0,*(undefined4 *)(local_8 + 8),0);
      }
      uVar4 = FUN_00859405();
      (**(code **)(*piVar3 + 0x18))(uVar4);
    }
  }
  iVar2 = FUN_007fec36(0x40);
  if (iVar2 != 0) {
    FUN_008b7e18(*(undefined4 *)(local_8 + 8));
  }
  piVar9 = (int *)FUN_0084f3b1();
  local_38 = piVar9;
  iVar2 = FUN_007fec36(0xb0);
  if (iVar2 != 0) {
    FUN_008be728(local_64,local_68,local_6c,local_2c,1);
  }
  uVar4 = FUN_0085ff6e();
  (**(code **)(*piVar9 + 0x18))(uVar4);
  puVar7 = local_10;
  if (local_14 == 0) {
LAB_008640e6:
    if ((local_10[1] == -1) || (local_10[2] == 0)) {
      FUN_00833b2e(local_8);
      FUN_00833bac(local_8);
      return 0;
    }
    iVar2 = *piVar3;
    piVar3 = (int *)FUN_00861d35(param_1,local_10,local_5c,local_58,0,0,local_1c,local_60,local_24,
                                 local_4c,local_54);
  }
  else {
    if (*(char *)(local_10 + 5) == '\0') {
LAB_00863fd1:
      if (*(char *)((int)local_10 + 0x17) != '\0') {
        iVar2 = FUN_007fec36(0x14);
        if (iVar2 != 0) {
          local_3c = puVar7[6];
          local_38 = (int *)puVar7[8];
          FUN_008b3d53(&local_3c,(float)puVar7[0xd] * 0.5);
        }
        uVar4 = FUN_0084b762();
        local_38 = (int *)FUN_007fec36(0xa8);
        if (local_38 != (int *)0x0) {
          uVar5 = *(undefined4 *)(local_8 + 8);
          local_78 = local_10[6];
          local_74 = local_10[7];
          uStack_70 = local_10[8];
          uVar14 = 0;
          uVar8 = 0;
          iVar2 = FUN_0084b494(uVar5,0,0);
          iVar6 = iVar2 >> 0x1f;
          fVar11 = (float10)FUN_00833d09(uVar4,iVar2,iVar6);
          fVar12 = (float)(fVar11 * (float10)0.5);
          fVar11 = (float10)FUN_00833d09(fVar12);
          FUN_008b64ba(param_1,&local_78,(float)fVar11,fVar12,uVar4,iVar2,iVar6,uVar5,uVar8,uVar14);
        }
        uVar4 = FUN_0084ded0();
        piVar3 = local_44;
        (**(code **)(*local_44 + 0x18))(uVar4);
        if ((local_10[1] != -1) && (local_10[2] != 0)) {
          iVar2 = *piVar3;
          uVar4 = FUN_00861d35(param_1,local_10,local_5c,local_58,0,0,local_1c,local_60,local_24,
                               local_4c,local_54);
          (**(code **)(iVar2 + 0x18))(uVar4);
        }
        goto LAB_0086412a;
      }
      goto LAB_008640e6;
    }
    if (*(char *)((int)local_10 + 0x16) == '\0') {
      if (*(char *)(local_10 + 5) != '\0') {
        iVar2 = FUN_007fec36(0x14);
        if (iVar2 != 0) {
          FUN_008b9b1b();
        }
        piVar3 = (int *)FUN_00854bb8();
        local_18 = piVar3;
        iVar2 = FUN_007fec36(0x18);
        if (iVar2 != 0) {
          FUN_008b9e77(local_2c,*(float *)(local_1c[3] + 0x1c) * 0.9,1,0);
        }
        local_38 = (int *)*piVar3;
        uVar4 = FUN_00854e06();
        piVar3 = local_18;
        (*(code *)local_38[3])(uVar4);
        if ((puVar7[1] != -1) && (puVar7[2] != 0)) {
          iVar2 = FUN_007fec36(0x98);
          if (iVar2 != 0) {
            FUN_008bda9a(local_2c,0,0);
          }
          local_38 = (int *)*piVar3;
          uVar4 = FUN_0085ffe4();
          piVar3 = local_18;
          (*(code *)local_38[3])(uVar4);
        }
        if (*(char *)((int)puVar7 + 0x25) != '\0') {
          iVar2 = FUN_007fec36(0x14);
          if (iVar2 != 0) {
            FUN_008bd796(local_2c,param_2);
          }
          iVar2 = *piVar3;
          uVar4 = FUN_00860146();
          (**(code **)(iVar2 + 0xc))(uVar4);
        }
        iVar2 = FUN_007fec36(0x10);
        if (iVar2 != 0) {
          FUN_008be0e2(piVar3);
        }
        local_30 = (undefined4 *)FUN_008600d0();
        iVar6 = FUN_007fec36(0x40);
        iVar2 = local_8;
        if (iVar6 != 0) {
          FUN_008b7e18(*(undefined4 *)(local_8 + 8));
        }
        piVar9 = (int *)FUN_0084f3b1();
        piVar3 = local_1c;
        cVar1 = (**(code **)(*local_1c + 0x60))();
        if ((cVar1 == '\0') && (iVar6 = (**(code **)(*piVar3 + 0x28))(), iVar6 != 1)) {
          iVar6 = FUN_007fec36(0x14);
          if (iVar6 != 0) {
            uVar5 = 0;
            local_38 = (int *)0x0;
            uVar4 = FUN_008598be(&local_38,0);
            FUN_008baabe(local_5c,uVar4,uVar5);
          }
          local_c = FUN_00859319();
          local_38 = (int *)FUN_007fec36(0x28);
          if (local_38 != (int *)0x0) {
            local_18 = (int *)FUN_007fec36(8);
            if (local_18 == (int *)0x0) {
              local_18 = (int *)0x0;
            }
            else {
              local_18[1] = 0;
              *local_18 = (int)&PTR_LAB_00ba880c;
            }
            puVar7 = (undefined4 *)FUN_007fec36(8);
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = 0;
              *puVar7 = &PTR_LAB_00ba8800;
            }
            uVar4 = *(undefined4 *)(iVar2 + 8);
            uVar15 = 0;
            uVar14 = 0x1000000;
            uVar5 = FUN_00835dc4(0x1000000,0,uVar4);
            uVar8 = FUN_00835d4e(uVar5);
            FUN_008ad1e4(0x18,uVar8,uVar5,uVar14,uVar15,uVar4);
          }
          local_38 = (int *)FUN_00835e3a();
          iVar6 = FUN_007fec36(0x20);
          if (iVar6 != 0) {
            FUN_008b788e(0x18,*(undefined4 *)(iVar2 + 8));
          }
          uVar4 = FUN_0084f427();
          iVar6 = FUN_007fec36(0x30);
          if (iVar6 != 0) {
            FUN_008ba51f(local_c,local_38,uVar4,*(undefined4 *)(iVar2 + 8),1);
          }
          uVar4 = FUN_00859405();
          (**(code **)(*piVar9 + 0x18))(uVar4);
        }
        iVar6 = FUN_007fec36(0x30);
        if (iVar6 != 0) {
          FUN_008b3631(*(undefined4 *)(iVar2 + 8));
        }
        local_34 = (int *)FUN_0084b8c4();
        iVar2 = FUN_007fec36(0x14);
        if (iVar2 != 0) {
          FUN_008b9b1b();
        }
        piVar3 = (int *)FUN_00854bb8();
        iVar2 = FUN_007fec36(0x14);
        if (iVar2 != 0) {
          FUN_008b3c25(0x40400000,1,1);
        }
        local_38 = (int *)FUN_0084b6ec();
        iVar2 = FUN_007fec36(0x1e8);
        if (iVar2 != 0) {
          FUN_008bda44(*local_10,0);
        }
        uVar4 = FUN_0086031e();
        (**(code **)(*piVar3 + 0xc))(local_38);
        iVar2 = FUN_007fec36(0x14);
        if (iVar2 != 0) {
          FUN_008b41a7(uVar4);
        }
        iVar2 = *piVar3;
        uVar4 = FUN_0084ba26();
        (**(code **)(iVar2 + 0xc))(uVar4);
        local_c = FUN_007fec36(0xc0);
        if (local_c != 0) {
          iVar2 = FUN_007fec36(0x14);
          if (iVar2 != 0) {
            uVar4 = FUN_008be277();
            FUN_008b41a7(uVar4);
          }
          uVar4 = *(undefined4 *)(local_8 + 8);
          fVar13 = *(float *)(local_1c[3] + 0x18) * 1.1;
          local_38 = *(int **)(local_1c[3] + 0x1c);
          uVar5 = FUN_0084ba26(fVar13);
          uVar8 = 0;
          iVar2 = FUN_0084b494(uVar4,0,uVar5);
          iVar6 = iVar2 >> 0x1f;
          fVar11 = (float10)FUN_00833d09(piVar3,iVar2,iVar6);
          fVar12 = (float)(fVar11 * (float10)0.5);
          fVar11 = (float10)FUN_00833d09(fVar12);
          FUN_008b727e(param_1,*local_10,(float)local_38 * 0.9,(float)fVar11,fVar12,piVar3,iVar2,
                       iVar6,uVar4,uVar8,uVar5,fVar13);
        }
        local_38 = (int *)FUN_0084dde4();
        iVar2 = FUN_007fec36(0x40);
        if (iVar2 != 0) {
          puVar7 = (undefined4 *)FUN_007fec36(8);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = 0;
            *puVar7 = &PTR_LAB_00ba880c;
          }
          uVar4 = *(undefined4 *)(local_8 + 8);
          iVar2 = FUN_0085cc59(uVar4);
          iVar6 = iVar2 >> 0x1f;
          uVar5 = FUN_00835dc4(iVar2,iVar6);
          FUN_008ba7bc(param_1,*local_10,0,uVar5,iVar2,iVar6,uVar4);
        }
        local_18 = (int *)FUN_0085938f();
        iVar2 = FUN_007fec36(0x14);
        if (iVar2 != 0) {
          FUN_008bb2e5(local_18,_DAT_00d35be8 * 30.0,0);
        }
        uVar4 = FUN_0085c540();
        iVar2 = FUN_007fec36(0x30);
        if (iVar2 != 0) {
          iVar2 = FUN_007fec36(0x14);
          if (iVar2 != 0) {
            FUN_008b41a7(uVar4);
          }
          uVar4 = *(undefined4 *)(local_8 + 8);
          uVar14 = 1;
          uVar8 = 0;
          piVar3 = local_18;
          uVar5 = FUN_0084ba26(local_18,0,uVar4,1);
          FUN_008ba51f(uVar5,piVar3,uVar8,uVar4,uVar14);
        }
        uVar4 = FUN_00859405();
        piVar3 = local_34;
        (**(code **)(*local_34 + 0x18))(local_38);
        (**(code **)(*piVar3 + 0x18))(uVar4);
        (**(code **)(*piVar9 + 0x18))(piVar3);
        iVar2 = FUN_007fec36(0x40);
        if (iVar2 != 0) {
          FUN_008b7e18(*(undefined4 *)(local_8 + 8));
        }
        piVar3 = (int *)FUN_0084f3b1();
        iVar2 = FUN_007fec36(0x20);
        if (iVar2 != 0) {
          FUN_008b784c(1,0,0,*(undefined4 *)(local_8 + 8));
        }
        iVar2 = *piVar3;
        uVar4 = FUN_0084f427();
        (**(code **)(iVar2 + 0x18))(uVar4);
        if ((local_10[1] != -1) && (local_10[2] != 0)) {
          iVar2 = *piVar3;
          uVar4 = FUN_00861d35(param_1,local_10,local_5c,local_58,0,0,local_1c,local_60,local_24,
                               local_4c,local_54);
          (**(code **)(iVar2 + 0x18))(uVar4);
        }
        iVar2 = FUN_007fec36(0x30);
        if (iVar2 != 0) {
          iVar2 = FUN_007fec36(0x14);
          if (iVar2 != 0) {
            FUN_008b41a7(local_30);
          }
          uVar4 = *(undefined4 *)(local_8 + 8);
          uVar8 = 1;
          uVar5 = FUN_0084ba26(piVar9,piVar3,uVar4,1);
          FUN_008ba51f(uVar5,piVar9,piVar3,uVar4,uVar8);
        }
        uVar4 = FUN_00859405();
        (**(code **)(*local_44 + 0x18))(uVar4);
        goto LAB_0086412a;
      }
      goto LAB_00863fd1;
    }
    iVar2 = FUN_007fec36(0x40);
    if (iVar2 != 0) {
      FUN_008b7e4d(*(undefined4 *)(local_8 + 8),0);
    }
    local_18 = (int *)FUN_0084f3b1();
    iVar2 = FUN_007fec36(0x14);
    if (iVar2 != 0) {
      FUN_008b9b1b();
    }
    piVar3 = (int *)FUN_00854bb8();
    iVar2 = FUN_007fec36(0x18);
    if (iVar2 != 0) {
      FUN_008b9eac(local_2c,*(undefined4 *)(local_1c[3] + 0x18),*(float *)(local_1c[3] + 0x1c) * 0.9
                   ,1,0);
    }
    iVar2 = *piVar3;
    uVar4 = FUN_00854e06();
    (**(code **)(iVar2 + 0xc))(uVar4);
    if ((local_10[1] != -1) && (local_10[2] != 0)) {
      if (local_1d == '\0') {
        iVar2 = FUN_007fec36(0x98);
        if (iVar2 != 0) {
          FUN_008bdad4(local_2c,local_6c,local_68,local_64);
        }
        uVar4 = FUN_0085ffe4();
      }
      else {
        iVar2 = FUN_007fec36(0x98);
        if (iVar2 != 0) {
          FUN_008bdf2c(local_2c,local_6c,local_68,local_64);
        }
        uVar4 = FUN_0086005a();
        iVar2 = FUN_007fec36(0x10);
        if (iVar2 != 0) {
          FUN_008be0e2(uVar4);
        }
        uVar4 = FUN_008600d0();
      }
      (**(code **)(*piVar3 + 0xc))(uVar4);
    }
    iVar2 = FUN_007fec36(0x14);
    if (iVar2 != 0) {
      FUN_008bd796(local_2c,param_2);
    }
    iVar2 = *piVar3;
    uVar4 = FUN_00860146();
    (**(code **)(iVar2 + 0xc))(uVar4);
    iVar2 = FUN_007fec36(0x10);
    if (iVar2 != 0) {
      FUN_008be0e2(piVar3);
    }
    uVar4 = FUN_008600d0();
    local_c = FUN_007fec36(0xc0);
    puVar7 = local_10;
    iVar2 = local_8;
    if (local_c != 0) {
      iVar2 = FUN_007fec36(0x14);
      if (iVar2 == 0) {
        local_28 = (undefined4 *)0x0;
      }
      else {
        uVar5 = FUN_008be277();
        local_28 = (undefined4 *)FUN_008b41a7(uVar5);
      }
      local_48 = (undefined4 *)FUN_007fec36(8);
      iVar2 = local_8;
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      else {
        local_48[1] = 0;
        *local_48 = &PTR_LAB_00ba880c;
      }
      local_34 = *(int **)(local_1c[3] + 0x1c);
      fVar13 = *(float *)(local_1c[3] + 0x18) * 1.1;
      uVar5 = *(undefined4 *)(local_8 + 8);
      uVar8 = FUN_0084ba26(fVar13);
      uVar15 = 0;
      iVar6 = FUN_0084b494(uVar5,0,uVar8);
      iVar10 = iVar6 >> 0x1f;
      uVar14 = FUN_00835dc4(iVar6,iVar10);
      fVar11 = (float10)FUN_00833d09(uVar14);
      fVar12 = (float)(fVar11 * (float10)0.5);
      fVar11 = (float10)FUN_00833d09(fVar12);
      puVar7 = local_10;
      FUN_008b727e(param_1,*local_10,(float)local_34 * 0.9,(float)fVar11,fVar12,uVar14,iVar6,iVar10,
                   uVar5,uVar15,uVar8,fVar13);
    }
    local_48 = (undefined4 *)FUN_0084dde4();
    local_c = FUN_007fec36(0xa8);
    if (local_c != 0) {
      local_28 = (undefined4 *)FUN_007fec36(8);
      if (local_28 == (undefined4 *)0x0) {
        local_28 = (undefined4 *)0x0;
      }
      else {
        local_28[1] = 0;
        *local_28 = &PTR_LAB_00ba880c;
      }
      uVar5 = *(undefined4 *)(local_8 + 8);
      local_78 = local_10[6];
      local_74 = local_10[7];
      uVar15 = 0;
      uVar14 = 0;
      uStack_70 = local_10[8];
      iVar2 = FUN_0084b494(uVar5,0,0);
      iVar6 = iVar2 >> 0x1f;
      uVar8 = FUN_00835dc4(iVar2,iVar6);
      fVar11 = (float10)FUN_00833d09(uVar8);
      fVar12 = (float)fVar11;
      fVar11 = (float10)FUN_00833d09(fVar12);
      FUN_008b64ba(param_1,&local_78,(float)fVar11,fVar12,uVar8,iVar2,iVar6,uVar5,uVar14,uVar15);
      puVar7 = local_10;
      iVar2 = local_8;
    }
    local_c = FUN_0084ded0();
    iVar6 = FUN_007fec36(0x28);
    if (iVar6 != 0) {
      FUN_008be580(*(undefined4 *)(iVar2 + 8),0,0);
    }
    local_34 = (int *)FUN_008601bc();
    iVar6 = FUN_007fec36(0x24);
    if (iVar6 != 0) {
      FUN_008bd5d8(puVar7 + 6,*puVar7,*(float *)(local_1c[3] + 0x18) * 1.5 + 1.0,1,0);
    }
    local_28 = (undefined4 *)FUN_00860232();
    iVar6 = FUN_007fec36(0x30);
    if (iVar6 != 0) {
      FUN_008ba51f(local_28,local_34,local_c,*(undefined4 *)(iVar2 + 8),1);
    }
    local_c = FUN_00859405();
    iVar6 = FUN_007fec36(0x18);
    if (iVar6 != 0) {
      FUN_008b9e77(*puVar7,local_30,1,0);
    }
    local_34 = (int *)FUN_00854e06();
    iVar6 = FUN_007fec36(0x30);
    if (iVar6 != 0) {
      FUN_008ba51f(local_34,local_c,local_48,*(undefined4 *)(iVar2 + 8),1);
    }
    local_c = FUN_00859405();
    iVar6 = FUN_007fec36(0x20);
    if (iVar6 != 0) {
      FUN_008b784c(1,0,0,*(undefined4 *)(iVar2 + 8));
    }
    local_34 = (int *)FUN_0084f427();
    iVar6 = FUN_007fec36(0x30);
    if (iVar6 != 0) {
      FUN_008ba51f(uVar4,local_34,local_c,*(undefined4 *)(iVar2 + 8),1);
    }
    uVar4 = FUN_00859405();
    (**(code **)(*local_18 + 0x18))(uVar4);
    local_14 = 0;
    if ((puVar7[1] != -1) && (puVar7[2] != 0)) {
      local_14 = FUN_00861d35(param_1,puVar7,local_5c,local_58,local_68,local_64,local_1c,local_60,
                              local_24,local_4c,local_54);
    }
    local_c = FUN_007fec36(0x40);
    if (local_c != 0) {
      local_30 = (undefined4 *)FUN_007fec36(8);
      if (local_30 == (undefined4 *)0x0) {
        local_30 = (undefined4 *)0x0;
      }
      else {
        local_30[1] = 0;
        *local_30 = &PTR_LAB_00ba880c;
      }
      uVar4 = *(undefined4 *)(iVar2 + 8);
      iVar6 = FUN_0085cc59(uVar4);
      iVar10 = iVar6 >> 0x1f;
      uVar5 = FUN_00835dc4(iVar6,iVar10);
      FUN_008ba7bc(param_1,*puVar7,0x3db2b8c3,uVar5,iVar6,iVar10,uVar4);
    }
    local_30 = (undefined4 *)FUN_0085938f();
    if (local_1d == '\0') {
      iVar6 = FUN_007fec36(0x30);
      if (iVar6 != 0) {
        iVar6 = FUN_007fec36(0x14);
        if (iVar6 != 0) {
          uVar4 = FUN_008be277();
          FUN_008b41a7(uVar4);
        }
        uVar4 = *(undefined4 *)(iVar2 + 8);
        uVar8 = 1;
        puVar7 = local_30;
        iVar6 = local_14;
        uVar5 = FUN_0084ba26(local_30,local_14,uVar4,1);
        goto LAB_0086390d;
      }
    }
    else {
      local_c = FUN_007fec36(0x40);
      if (local_c != 0) {
        puVar7 = (undefined4 *)FUN_007fec36(8);
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = 0;
          *puVar7 = &PTR_LAB_00ba880c;
        }
        uVar4 = *(undefined4 *)(iVar2 + 8);
        iVar6 = FUN_0084f2c2(uVar4);
        iVar10 = iVar6 >> 0x1f;
        uVar5 = FUN_00835dc4(iVar6,iVar10);
        FUN_008bd2e9(param_1,local_2c,_DAT_00d35be8 * 5.0,uVar5,iVar6,iVar10,uVar4);
      }
      uVar4 = FUN_008602a8();
      iVar6 = FUN_007fec36(0x98);
      if (iVar6 != 0) {
        FUN_008bb689(local_2c,local_6c,local_68,local_64);
      }
      local_c = FUN_0085cc90();
      iVar6 = FUN_007fec36(0x30);
      if (iVar6 != 0) {
        FUN_008ba51f(local_c,local_14,uVar4,*(undefined4 *)(iVar2 + 8),1);
      }
      iVar6 = FUN_00859405();
      local_c = FUN_007fec36(0x30);
      if (local_c != 0) {
        iVar10 = FUN_007fec36(0x14);
        if (iVar10 != 0) {
          uVar4 = FUN_008be277();
          FUN_008b41a7(uVar4);
        }
        uVar4 = *(undefined4 *)(iVar2 + 8);
        uVar8 = 1;
        puVar7 = local_30;
        uVar5 = FUN_0084ba26(local_30,iVar6,uVar4,1);
LAB_0086390d:
        FUN_008ba51f(uVar5,puVar7,iVar6,uVar4,uVar8);
      }
    }
    uVar4 = FUN_00859405();
    piVar9 = local_18;
    (**(code **)(*local_18 + 0x18))(uVar4);
    piVar3 = local_38;
    (**(code **)(*local_38 + 0x18))(piVar9);
    iVar2 = *local_44;
  }
  (**(code **)(iVar2 + 0x18))(piVar3);
LAB_0086412a:
  uVar4 = (**(code **)(*local_1c + 0x18))();
  iVar2 = FUN_007fec36(0x38);
  if (iVar2 != 0) {
    FUN_008ba497(local_2c,*(undefined1 *)(local_8 + 0x14),*(undefined1 *)((int)local_10 + 0x15),
                 uVar4,0xffffffff,local_44,*(undefined4 *)(local_8 + 8));
  }
  uVar4 = FUN_0085947b();
  FUN_00833b2e(local_8);
  return uVar4;
}


