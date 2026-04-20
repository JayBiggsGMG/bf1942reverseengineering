/*
 * Program: BF1942_r.exe
 * Function: FUN_005170c2
 * Entry: 005170c2
 * Naming: address-based
 */


undefined4 FUN_005170c2(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *puVar6;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined **local_6c [2];
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (((param_1 == (int *)0x0) || (*(char *)((int)param_1 + 0xa9) == '\0')) ||
     (iVar3 = param_1[0x31], iVar3 == 0)) {
    return 0;
  }
  FUN_004d4d0e(iVar3);
  piVar2 = (int *)FUN_004d7054(iVar3);
  if ((piVar2 != (int *)0x0) && (cVar1 = FUN_004d5b63(0), cVar1 != '\0')) {
    if (*piVar2 != param_1[0x2b]) {
      param_1[0x31] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar3 = FUN_006018db(0,local_50,0x379,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "TBM: Trying to use a spawn group that are not controlled by your team");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      return 0;
    }
    uVar4 = (**(code **)(*param_1 + 0x58))();
    piVar2 = (int *)FUN_004d7d10(uVar4);
    local_18 = piVar2;
    if (piVar2 != (int *)0x0) {
      iVar3 = param_1[0x26];
      iVar5 = (**(code **)(*param_1 + 0x38))();
      if (iVar5 != iVar3) {
        (**(code **)(*(int *)(local_8 + -0x144) + 0x70))(param_1,0);
      }
      *(undefined1 *)((int)param_1 + 0xa9) = 0;
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc378);
      (**(code **)(*piVar2 + 0x3c))();
      puVar6 = (undefined4 *)FUN_004dd0d2();
      local_14 = *puVar6;
      local_10 = puVar6[1];
      local_c = puVar6[2];
      puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x34))();
      local_78 = *puVar6;
      uStack_74 = puVar6[1];
      uStack_70 = puVar6[2];
      piVar2 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar2 + 0x38))(&local_78);
      thunk_FUN_0042d73c();
      param_1[0x31] = 0;
      param_1[0x33] = -0x39e3c400;
      iVar3 = (**(code **)(*(int *)piVar2[0x13] + 0xc))();
      if (((iVar3 == 0x9493) && (iVar3 = (**(code **)(*local_18 + 8))(0xc378), iVar3 != 0)) &&
         (iVar3 = *(int *)(iVar3 + 0x4c), iVar3 != 0)) {
        if (*(char *)(iVar3 + 0x20f) == '\0') {
          if ((*(char *)(iVar3 + 0x20d) != '\0') ||
             ((cVar1 = (**(code **)(*param_1 + 0x58))(), cVar1 != '\0' &&
              (*(char *)(iVar3 + 0x20e) != '\0')))) {
            FUN_00510b56(param_1,1);
          }
        }
        else if ((int *)piVar2[0x18] != (int *)0x0) {
          local_14 = 0;
          local_c = 0;
          local_10 = 0xc0400000;
          (**(code **)(*(int *)piVar2[0x18] + 0x40))(&local_14);
          FUN_0056ab11(1);
        }
      }
      local_64 = 0;
      local_6c[0] = &PTR_LAB_00b3420c;
      local_60 = 7;
      local_5c = (**(code **)(*param_1 + 0x44))();
      (**(code **)(*(int *)(local_8 + -0x144) + 0x158))(local_6c,1);
      if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"reSpawnEvent");
        thunk_FUN_00425b6f(local_34,param_1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"team");
        thunk_FUN_00424f53(local_34,param_1[0x2b]);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        thunk_FUN_00424cfc();
      }
      *(undefined1 *)((int)param_1 + 0xa9) = 1;
      if ((*(char *)(local_8 + -0xd8) != '\0') &&
         (cVar1 = (**(code **)(*param_1 + 0x58))(), cVar1 != '\0')) {
        iVar3 = *DAT_00d34a3c;
        uVar4 = (**(code **)(*param_1 + 0x44))();
        (**(code **)(iVar3 + 0x30))(uVar4);
      }
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = param_1[0x31];
    iVar5 = FUN_006018db(0,local_34,0x381,local_50);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "TBM: No active spawnPoint for the selected spawnGroup ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  param_1[0x31] = 0;
  return 0;
}


