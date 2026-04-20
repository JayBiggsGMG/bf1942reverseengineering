/*
 * Program: BF1942_r.exe
 * Function: FUN_00873a57
 * Entry: 00873a57
 * Naming: address-based
 */


undefined4 FUN_00873a57(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [12];
  int local_24 [2];
  float local_1c;
  float local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_38 = in_ECX;
  iVar3 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar3 + *(int *)(in_ECX + 4)) == '\0') {
    iVar3 = (**(code **)(*param_1 + 0x13c))();
    if (iVar3 != 0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar5 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xd8))();
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"AIBotBehaviourPattern\\BBPFire3d.cpp");
      iVar3 = FUN_006018db(3,local_30,0x8b,local_5c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    }
    FUN_00837932(0,1,1);
    uVar4 = (**(code **)(*param_1 + 0xcc))();
    piVar5 = (int *)FUN_007f13a4(uVar4);
    cVar2 = (**(code **)(*param_1 + 0x50))();
    if ((cVar2 != '\0') &&
       (iVar3 = (**(code **)(*param_1 + 0x5c))(), *(int *)(iVar3 + 0x10) == *(int *)(in_ECX + 8))) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x5c))();
      iVar3 = (**(code **)(*piVar6 + 0xc))();
      if (iVar3 == 0xe) {
        piVar6 = (int *)(**(code **)(*param_1 + 0x5c))();
        iVar3 = (**(code **)(*piVar6 + 0x18))();
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*param_1 + 0x5c))();
          iVar3 = *(int *)(iVar3 + 0x20);
          iVar7 = (**(code **)(*param_1 + 0xdc))();
          if ((iVar3 == *(int *)(*(int *)(in_ECX + 0xc) + iVar7 * 4)) &&
             (iVar3 = (**(code **)(*param_1 + 0x5c))(),
             *(char *)(iVar3 + 0x2c) == *(char *)(in_ECX + 0x14))) {
            uVar4 = (**(code **)(*param_1 + 0x5c))();
            return uVar4;
          }
        }
      }
    }
    iVar3 = (**(code **)(*param_1 + 0x13c))();
    if (iVar3 != 0) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar6 + 8))();
    }
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    if (iVar3 != 0) {
      iVar3 = in_ECX;
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(iVar3);
      (**(code **)(*param_1 + 0x60))(0);
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar3 = (**(code **)(*param_1 + 0xdc))();
    local_3c = *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar3 * 4);
    local_40 = FUN_007f13a4(local_3c);
    piVar6 = (int *)0x0;
    if (local_40 != 0) {
      if (piVar5 + 9 == (int *)0x0) {
        local_10 = (int *)0x0;
        iVar3 = 0;
        local_8 = (int *)0x0;
      }
      else {
        local_10 = (int *)piVar5[0xd];
        iVar3 = piVar5[0xe];
        local_8 = (int *)piVar5[9];
      }
      puVar1 = (undefined4 *)(local_40 + 0x24);
      if (puVar1 != (undefined4 *)0x0) {
        piVar6 = (int *)*puVar1;
      }
      if ((((local_10 != (int *)0x0) && (piVar6 != (int *)0x0)) && (iVar3 != 0)) &&
         (local_8 != (int *)0x0)) {
        if (puVar1 == (undefined4 *)0x0) {
          local_14 = 0;
        }
        else {
          local_14 = *(int *)(local_40 + 0x2c);
        }
        local_c = piVar6;
        pfVar8 = (float *)(**(code **)(*piVar6 + 0x20))();
        uVar11 = 7;
        uVar4 = (**(code **)(*local_10 + 0x1c))(7);
        local_34 = (**(code **)(*piVar6 + 0x3c))(uVar4);
        (**(code **)(*param_1 + 0xdc))();
        local_24[0] = FUN_008bacda(uVar4,uVar11);
        if (local_24[0] != -1) {
          if (local_14 == 0) {
            fVar9 = (float10)0;
          }
          else {
            fVar9 = (float10)(**(code **)(*local_c + 0x24))();
          }
          local_c = (int *)(float)fVar9;
          fVar9 = (float10)(**(code **)(*local_8 + 0x24))();
          local_1c = (float)(fVar9 + (float10)(float)local_c + fVar9 + (float10)(float)local_c);
          local_8 = (int *)(**(code **)(*local_10 + 0x18))(local_24[0]);
          if (local_8 == (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_78,"botWeapon");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"AIBotBehaviourPattern\\BBPFire3d.cpp");
            FUN_006018db(3,local_5c,0xe0,local_78);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          }
          (**(code **)(*local_8 + 0x34))();
          (**(code **)(*local_8 + 0x34))();
          (**(code **)(*piVar5 + 0x24))();
          (**(code **)(*piVar5 + 0x24))();
          if (((uint)piVar5[4] >> 2 & 1) == 0) {
            local_24[1] = 3;
          }
          else {
            if ((*(uint *)(local_40 + 4) >> 5 & 1) == 0) {
              local_24[1] = 0;
              fVar9 = (float10)FUN_004ef93d(pfVar8[4] - pfVar8[1],pfVar8[5] - pfVar8[2]);
              fVar9 = (float10)FUN_004ef93d(pfVar8[3] - *pfVar8,(float)fVar9);
              fVar10 = (float)(fVar9 * (float10)0.8);
              uVar4 = 0x3f000000;
            }
            else {
              fVar10 = ((pfVar8[3] - *pfVar8) + (pfVar8[4] - pfVar8[1]) + (pfVar8[5] - pfVar8[2])) *
                       0.33333334;
              if (*(char *)(local_8[3] + 1) == '\0') {
                uVar4 = 0x40a00000;
                local_24[1] = 1;
              }
              else {
                uVar4 = 0x41200000;
                local_24[1] = 2;
              }
            }
            fVar9 = (float10)FUN_004ef93d(uVar4,fVar10);
            local_18 = (float)fVar9;
          }
          iVar3 = FUN_007fec36(0x38);
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(local_38 + 8);
            uVar11 = FUN_008724e2(param_1,local_24);
            FUN_008ba497(local_3c,*(undefined1 *)(local_38 + 0x14),0,local_24[0],0xffffffff,uVar11,
                         uVar4);
          }
          uVar4 = FUN_0085947b();
          FUN_00833b2e(local_38);
          return uVar4;
        }
        (**(code **)(*(int *)piVar5[8] + 0x2c))();
      }
    }
  }
  return 0;
}


