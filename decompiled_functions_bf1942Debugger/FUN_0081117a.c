/*
 * Program: BF1942_r.exe
 * Function: FUN_0081117a
 * Entry: 0081117a
 * Naming: address-based
 */


undefined4
FUN_0081117a(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *piVar8;
  undefined4 uVar9;
  ios_base *piVar10;
  int iVar11;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_94 [128];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,3);
  piVar1 = DAT_00c24f28;
  local_14 = (**(code **)(*DAT_00c285dc + 0x20))();
  if (local_14 == 0) {
    pcVar5 = "Error, could not find local player.";
LAB_008116a4:
    std::operator<<(local_94,pcVar5);
    goto LAB_008116b0;
  }
  local_8 = *(int *)(local_14 + 0xac);
  iVar4 = (**(code **)(*piVar1 + 0x10))(local_8);
  local_c = *(int *)(iVar4 + 0x48);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  iVar4 = _stricmp(pcVar5,"Tobias.Karlsson");
  if (iVar4 == 0) {
    if (DAT_00c06104 == (int *)0x0) {
      std::operator<<(local_94,"Error, no game server active.");
    }
    else {
      piVar6 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
      iVar4 = *piVar6;
      cVar2 = (**(code **)(iVar4 + 0x19c))();
      (**(code **)(iVar4 + 0x198))('\x01' - (cVar2 != '\0'));
      uVar3 = (**(code **)(*piVar6 + 0x19c))();
      pbVar7 = std::operator<<(local_94,"Turning GOD MODE ");
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar7,(bool)uVar3);
      if (pbVar7 == (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
        piVar10 = (ios_base *)0x0;
      }
      else {
        piVar10 = (ios_base *)(pbVar7 + *(int *)(*(int *)pbVar7 + 4));
      }
      std::ios_base::operator_void_(piVar10);
    }
LAB_0081164f:
    iVar4 = FUN_00921ea8();
LAB_00811654:
    (**(code **)(*piVar1 + 0x10))(local_8,iVar4);
    FUN_004feac2(iVar4);
  }
  else {
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"Jonathan.Gustavsson");
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*DAT_00c06104 + 0x74))();
      piVar6 = DAT_00d34a3c;
      if (iVar4 == 1) {
        if (DAT_00d34a3c != (int *)0x0) {
          local_10 = (**(code **)(*DAT_00d34a3c + 4))();
          param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
          if (0 < local_10) {
            do {
              piVar8 = (int *)(**(code **)(*piVar6 + 0x14))(param_2);
              if ((piVar8 != (int *)0x0) &&
                 (iVar4 = (**(code **)(*piVar8 + 0xd4))(), iVar4 != local_8)) {
                (**(code **)(*piVar8 + 0xb0))();
                piVar8 = (int *)FUN_00833561();
                iVar4 = *DAT_00c06104;
                uVar9 = (**(code **)(*piVar8 + 0x44))();
                (**(code **)(iVar4 + 0xb4))(uVar9);
              }
              param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)((int)param_2 + 1);
            } while ((int)param_2 < local_10);
          }
          uVar9 = FUN_00921ea8();
          iVar4 = local_8;
          (**(code **)(*piVar1 + 0x10))(local_8,uVar9);
          FUN_004feac2(iVar4);
          pcVar5 = "All ENEMY BOTS KILLED. Have a nice day.";
          goto LAB_0081134e;
        }
        pcVar5 = "Error, no active BotManager found.";
      }
      else {
        pcVar5 = "Error, game must be running for this command.";
      }
      goto LAB_008116a4;
    }
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"Thomas.Skoldenborg");
    if (iVar4 == 0) {
LAB_008115e9:
      piVar6 = (int *)((-(uint)(DAT_00d23874 != 0) & DAT_00d23874 - 4U) + 4);
      cVar2 = (**(code **)(*piVar6 + 0x28))();
      FUN_008249ba('\x01' - (cVar2 != '\0'));
      uVar3 = (**(code **)(*piVar6 + 0x28))();
      pbVar7 = std::operator<<(local_94,"Turning SAI ");
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar7,(bool)uVar3);
      if (pbVar7 == (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
        piVar10 = (ios_base *)0x0;
      }
      else {
        piVar10 = (ios_base *)(pbVar7 + *(int *)(*(int *)pbVar7 + 4));
      }
      std::ios_base::operator_void_(piVar10);
      goto LAB_0081164f;
    }
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,&DAT_00ba4c6c);
    if (iVar4 == 0) goto LAB_008115e9;
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"TheAllSeeingEyeOfTheAIProgrammer");
    if (iVar4 == 0) {
      FUN_00824b1c(0);
      FUN_00824b5a(1);
      FUN_00824b08(1);
      FUN_00824acc(1);
      *(char *)(DAT_00c1c248 + 0x158) = *(char *)(DAT_00c1c248 + 0x158) == '\0';
      if (*(char *)(DAT_00c1c248 + 0x158) == '\0') {
        pcVar5 = "AI STATS are turned off.";
      }
      else {
        pcVar5 = "AI STATS are turned on. Behold the inner workings of the AI.";
      }
LAB_00811594:
      std::operator<<(local_94,pcVar5);
      goto LAB_0081164f;
    }
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"BotsCanCheatToo");
    if (iVar4 == 0) {
      FUN_007f51aa(0x3f000000);
      pcVar5 = "The bots are CHEATING now, be aware.";
LAB_00811547:
      std::operator<<(local_94,pcVar5);
      goto LAB_0081164f;
    }
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"ChallengeMyComputer");
    if (iVar4 == 0) {
      cVar2 = FUN_007f51a6();
      FUN_007f519c('\x01' - (cVar2 != '\0'));
      pcVar5 = "There goes the FRAME RATE.";
      goto LAB_00811547;
    }
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"WalkingIsWayTooTiresome");
    if (iVar4 == 0) {
      cVar2 = thunk_FUN_00427aac();
      thunk_FUN_00427aa0('\x01' - (cVar2 != '\0'));
      cVar2 = thunk_FUN_00427aac();
      if (cVar2 == '\0') {
        pcVar5 = "SPAWNING AT CAMERA position is disabled.";
      }
      else {
        pcVar5 = 
        "SPAWNING AT CAMERA position is enabled. Let\'s have a nice gathering - right HERE!";
      }
      std::operator<<(local_94,pcVar5);
      goto LAB_0081164f;
    }
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar4 = _stricmp(pcVar5,"EarthWalk");
    if (iVar4 != 0) {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_2);
      iVar4 = _stricmp(pcVar5,"MoonWalk");
      if (iVar4 == 0) {
        (**(code **)(*DAT_00c285e0 + 0x10))(0xbfd5c28f);
        pcVar5 = "GRAVITY set to MOON. Let\'s dance!";
        goto LAB_00811547;
      }
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_2);
      iVar4 = _stricmp(pcVar5,"SpaceWalk");
      if (iVar4 == 0) {
        (**(code **)(*DAT_00c285e0 + 0x10))(0xbdcccccd);
        pcVar5 = "GRAVITY set to SPACE. Better hold on tight!";
        goto LAB_00811594;
      }
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_2);
      iVar4 = _stricmp(pcVar5,"FUBAR");
      if (iVar4 == 0) {
        pcVar5 = "QWERTY!";
        goto LAB_0081134e;
      }
      std::operator<<(local_94,"Trying to cheat? \nShame on you! \n Feel my Wrath.");
      iVar4 = 1;
      if (local_c < 2) {
        iVar4 = local_c;
      }
      goto LAB_00811654;
    }
    (**(code **)(*DAT_00c285e0 + 0x10))(0xc1200000);
    pcVar5 = "GRAVITY set to EARTH. Home sweet home.";
LAB_0081134e:
    std::operator<<(local_94,pcVar5);
  }
  iVar11 = 0;
  iVar4 = (**(code **)(*piVar1 + 0x10))(local_8);
  if (local_c != *(int *)(iVar4 + 0x48) && -1 < local_c - *(int *)(iVar4 + 0x48)) {
    do {
      (**(code **)(*piVar1 + 0xc))(local_14,6);
      iVar11 = iVar11 + 1;
      iVar4 = (**(code **)(*piVar1 + 0x10))(local_8);
    } while (iVar11 < local_c - *(int *)(iVar4 + 0x48));
  }
LAB_008116b0:
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_9c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_9c);
  return param_1;
}


