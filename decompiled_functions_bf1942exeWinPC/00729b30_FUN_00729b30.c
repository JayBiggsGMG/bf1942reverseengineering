// Function: FUN_00729b30
// Address: 00729b30


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00729b30(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  ios_base *this;
  int iVar13;
  int iStack_98;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  piVar1 = DAT_0097a0d8;
  iVar4 = (**(code **)(*DAT_0097d76c + 0x20))();
  if (iVar4 == 0) {
    pcVar6 = "Error, could not find local player.";
LAB_0072a0c6:
    std::operator<<(abStack_80,pcVar6);
    goto LAB_0072a0cf;
  }
  iVar13 = *(int *)(iVar4 + 0xac);
  iVar5 = (**(code **)(*piVar1 + 0x10))(iVar13);
  iVar5 = *(int *)(iVar5 + 0x48);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  iVar7 = _stricmp(pcVar6,"Tobias.Karlsson");
  if (iVar7 == 0) {
    if (DAT_0095f8d4 == (int *)0x0) {
      std::operator<<(abStack_84,"Error, no game server active.");
    }
    else {
      piVar8 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
      iVar5 = *piVar8;
      cVar2 = (**(code **)(iVar5 + 0x19c))();
      (**(code **)(iVar5 + 0x198))('\x01' - (cVar2 != '\0'));
      uVar3 = (**(code **)(*piVar8 + 0x19c))();
      pbVar9 = std::operator<<(abStack_84,"Turning GOD MODE ");
      pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar9,(bool)uVar3);
      if (pbVar9 == (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
        std::ios_base::operator_void_((ios_base *)0x0);
      }
      else {
        std::ios_base::operator_void_((ios_base *)(pbVar9 + *(int *)(*(int *)pbVar9 + 4)));
      }
    }
    iVar5 = FUN_00804af0();
    (**(code **)(*piVar1 + 0x10))(iVar13,iVar5);
LAB_0072a078:
    FUN_0049fcd0(iVar5);
  }
  else {
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"Jonathan.Gustavsson");
    if (iVar7 == 0) {
      iVar5 = (**(code **)(*DAT_0095f8d4 + 0x74))();
      piVar8 = DAT_00a897d4;
      if (iVar5 == 1) {
        if (DAT_00a897d4 != (int *)0x0) {
          iVar5 = (**(code **)(*DAT_00a897d4 + 4))();
          iVar7 = 0;
          if (0 < iVar5) {
            do {
              piVar10 = (int *)(**(code **)(*piVar8 + 0x14))(iVar7);
              if ((piVar10 != (int *)0x0) &&
                 (iVar11 = (**(code **)(*piVar10 + 0xd4))(), iVar11 != iVar13)) {
                (**(code **)(*piVar10 + 0xb0))();
                piVar10 = (int *)FUN_00474ca0();
                iVar11 = *DAT_0095f8d4;
                uVar12 = (**(code **)(*piVar10 + 0x44))();
                (**(code **)(iVar11 + 0xb4))(uVar12);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar5);
          }
          uVar12 = FUN_00804af0();
          (**(code **)(*piVar1 + 0x10))(iVar13,uVar12);
          FUN_0049fcd0(iVar13);
          std::operator<<(abStack_84,"All ENEMY BOTS KILLED. Have a nice day.");
          iVar13 = iStack_98;
          goto LAB_0072a07f;
        }
        pcVar6 = "Error, no active BotManager found.";
      }
      else {
        pcVar6 = "Error, game must be running for this command.";
      }
      goto LAB_0072a0c6;
    }
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"Thomas.Skoldenborg");
    if (iVar7 == 0) {
LAB_00729fff:
      if (DAT_00a7860c == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = DAT_00a7860c + -4;
      }
      cVar2 = (**(code **)(*(int *)(iVar5 + 4) + 0x28))();
      FUN_00736040('\x01' - (cVar2 != '\0'));
      uVar3 = (**(code **)(*(int *)(iVar5 + 4) + 0x28))();
      pbVar9 = std::operator<<(abStack_84,"Turning SAI ");
      pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar9,(bool)uVar3);
      if (pbVar9 == (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
        this = (ios_base *)0x0;
      }
      else {
        this = (ios_base *)(pbVar9 + *(int *)(*(int *)pbVar9 + 4));
      }
      std::ios_base::operator_void_(this);
LAB_0072a06a:
      iVar5 = FUN_00804af0();
LAB_0072a06f:
      (**(code **)(*piVar1 + 0x10))(iVar13,iVar5);
      goto LAB_0072a078;
    }
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,&DAT_00933fc4);
    if (iVar7 == 0) goto LAB_00729fff;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"TheAllSeeingEyeOfTheAIProgrammer");
    if (iVar7 == 0) {
      FUN_007361d0(0);
      FUN_00736220(1);
      FUN_004094d0(1);
      FUN_00736170(1);
      *(bool *)(DAT_00971eac + 0x158) = *(char *)(DAT_00971eac + 0x158) == '\0';
      if (*(char *)(DAT_00971eac + 0x158) == '\0') {
        pcVar6 = "AI STATS are turned off.";
      }
      else {
        pcVar6 = "AI STATS are turned on. Behold the inner workings of the AI.";
      }
LAB_00729f95:
      std::operator<<(abStack_84,pcVar6);
      goto LAB_0072a06a;
    }
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"BotsCanCheatToo");
    if (iVar7 == 0) {
      FUN_0040fac0(0x3f000000);
      pcVar6 = "The bots are CHEATING now, be aware.";
LAB_00729f47:
      std::operator<<(abStack_84,pcVar6);
      goto LAB_0072a06a;
    }
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"ChallengeMyComputer");
    if (iVar7 == 0) {
      cVar2 = FUN_0071d7a0();
      FUN_0071d790('\x01' - (cVar2 != '\0'));
      pcVar6 = "There goes the FRAME RATE.";
      goto LAB_00729f47;
    }
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"WalkingIsWayTooTiresome");
    if (iVar7 == 0) {
      cVar2 = FUN_0040c0e0();
      FUN_0040c0d0('\x01' - (cVar2 != '\0'));
      cVar2 = FUN_0040c0e0();
      if (cVar2 == '\0') {
        pcVar6 = "SPAWNING AT CAMERA position is disabled.";
      }
      else {
        pcVar6 = 
        "SPAWNING AT CAMERA position is enabled. Let\'s have a nice gathering - right HERE!";
      }
      std::operator<<(abStack_84,pcVar6);
      goto LAB_0072a06a;
    }
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar7 = _stricmp(pcVar6,"EarthWalk");
    if (iVar7 != 0) {
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      iVar7 = _stricmp(pcVar6,"MoonWalk");
      if (iVar7 == 0) {
        (**(code **)(*DAT_0097d770 + 0x10))(0xbfd5c28f);
        pcVar6 = "GRAVITY set to MOON. Let\'s dance!";
        goto LAB_00729f47;
      }
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      iVar7 = _stricmp(pcVar6,"SpaceWalk");
      if (iVar7 == 0) {
        (**(code **)(*DAT_0097d770 + 0x10))(0xbdcccccd);
        pcVar6 = "GRAVITY set to SPACE. Better hold on tight!";
        goto LAB_00729f95;
      }
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      iVar7 = _stricmp(pcVar6,"FUBAR");
      if (iVar7 == 0) {
        std::operator<<(abStack_84,"QWERTY!");
        goto LAB_0072a07f;
      }
      std::operator<<(abStack_84,"Trying to cheat? \nShame on you! \n Feel my Wrath.");
      if (1 < iVar5) {
        iVar5 = 1;
      }
      goto LAB_0072a06f;
    }
    (**(code **)(*DAT_0097d770 + 0x10))(0xc1200000);
    std::operator<<(abStack_84,"GRAVITY set to EARTH. Home sweet home.");
  }
LAB_0072a07f:
  iVar7 = 0;
  iVar5 = (**(code **)(*piVar1 + 0x10))(iVar13);
  if (iStack_98 != *(int *)(iVar5 + 0x48) && -1 < iStack_98 - *(int *)(iVar5 + 0x48)) {
    do {
      (**(code **)(*piVar1 + 0xc))(iVar4,6);
      iVar7 = iVar7 + 1;
      iVar5 = (**(code **)(*piVar1 + 0x10))(iVar13);
    } while (iVar7 < iStack_98 - *(int *)(iVar5 + 0x48));
  }
LAB_0072a0cf:
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


