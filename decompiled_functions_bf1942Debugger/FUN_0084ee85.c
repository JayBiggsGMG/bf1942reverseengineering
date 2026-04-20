/*
 * Program: BF1942_r.exe
 * Function: FUN_0084ee85
 * Entry: 0084ee85
 * Naming: address-based
 */


undefined4 FUN_0084ee85(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int in_ECX;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [12];
  int local_10;
  float local_c;
  int local_8;
  
  local_8 = in_ECX;
  iVar3 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar3 + *(int *)(in_ECX + 4)) == '\0') {
LAB_0084f1f0:
    iVar3 = (**(code **)(*param_1 + 0x13c))();
    if (iVar3 != 0) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x5c))(in_ECX);
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
LAB_0084f243:
    uVar4 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xd8))();
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"pBotRaw->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"AIBotBehaviourPattern\\BBPGotoWaypoints3d.cpp");
      iVar3 = FUN_006018db(3,local_54,100,local_38);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
    uVar4 = (**(code **)(*param_1 + 0xcc))();
    iVar3 = FUN_007f13a4(uVar4);
    local_10 = iVar3;
    cVar2 = (**(code **)(*param_1 + 0x50))();
    if (cVar2 == '\0') {
      iVar5 = (**(code **)(*param_1 + 0x5c))();
      if (iVar5 != 0) goto LAB_0084ef7e;
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0x3c))();
      if (*(char *)(iVar5 + 4) == '\0') {
        iVar5 = (**(code **)(*param_1 + 0x5c))();
        if (*(int *)(iVar5 + 0x10) == *(int *)(in_ECX + 8)) {
          uVar4 = (**(code **)(*param_1 + 0x5c))();
          return uVar4;
        }
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x3c))();
        *(undefined1 *)(iVar5 + 4) = 0;
LAB_0084ef7e:
        (**(code **)(*param_1 + 0x5c))();
        FUN_00833bac(in_ECX);
        (**(code **)(*param_1 + 0x60))(0);
      }
    }
    iVar5 = (**(code **)(*param_1 + 0x13c))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    piVar6 = (int *)(**(code **)(*param_1 + 0x3c))();
    local_10 = FUN_0084b494();
    if ((undefined4 *)(iVar3 + 0x24) == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar3 + 0x24);
    }
    fVar9 = (float10)(**(code **)(*piVar7 + 0x24))();
    local_c = (float)(fVar9 * (float10)4.0);
    fVar9 = (float10)FUN_00833d09();
    fVar1 = (float)fVar9;
    iVar3 = (**(code **)(*piVar6 + 0xc))();
    if (iVar3 == 5) {
      iVar3 = FUN_007f13a4(piVar6[2]);
      if (iVar3 == 0) goto LAB_0084f243;
      if ((*(byte *)(iVar3 + 0x10) & 1) != 0) {
        if ((undefined4 *)(iVar3 + 0x24) == (undefined4 *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = *(int **)(iVar3 + 0x24);
        }
        fVar9 = (float10)(**(code **)(*piVar7 + 0x24))();
        local_c = (float)(fVar9 + (float10)local_c);
      }
      puVar8 = (undefined4 *)FUN_007fec36(8);
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = 0;
        *puVar8 = &PTR_LAB_00ba880c;
      }
      uVar4 = FUN_00835dc4();
      iVar3 = FUN_007fec36(0x80);
      if (iVar3 != 0) {
        FUN_008b756a(piVar6[2],local_c,fVar1,fVar1,piVar6[5],uVar4,local_10,local_10 >> 0x1f,
                     *(undefined4 *)(local_8 + 8));
      }
      uVar4 = FUN_0084edf3();
    }
    else {
      if (iVar3 == 6) {
        cVar2 = (**(code **)(*piVar6 + 8))(local_1c);
        if (cVar2 == '\0') goto LAB_0084f243;
        iVar3 = FUN_007fec36(0x14);
        if (iVar3 != 0) {
          FUN_008b3d11(local_1c,local_c);
        }
        uVar4 = FUN_0084b762();
        iVar3 = FUN_007fec36(0x78);
        if (iVar3 != 0) {
          iVar3 = piVar6[5];
LAB_0084f101:
          FUN_008b6107(param_1,local_1c,local_1c,fVar1,fVar1,uVar4,local_10,local_10 >> 0x1f,iVar3,
                       *(undefined4 *)(local_8 + 8));
        }
      }
      else {
        in_ECX = local_8;
        if (iVar3 != 7) goto LAB_0084f1f0;
        cVar2 = (**(code **)(*piVar6 + 8))(local_1c);
        if (cVar2 == '\0') goto LAB_0084f243;
        iVar3 = FUN_007fec36(0x14);
        if (iVar3 != 0) {
          FUN_008b3d11(local_1c,local_c);
        }
        uVar4 = FUN_0084b762();
        iVar3 = FUN_007fec36(0x78);
        if (iVar3 != 0) {
          iVar3 = piVar6[4];
          goto LAB_0084f101;
        }
      }
      uVar4 = FUN_0084cc09();
    }
    FUN_00833b2e(local_8);
  }
  return uVar4;
}


