/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::getRandomNameForTeam
 * Entry: 005533b8
 * Naming: semantic
 */


/* dice::bf::Game::getRandomNameForTeam(unsigned int) */

void dice::bf::Game::getRandomNameForTeam(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_r4;
  int in_r5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [72];
  
  local_c0 = 0;
  local_bc = 0;
  lVar6 = 1;
  local_b8 = 0;
  if (in_r5 - 1U < 2) {
    iVar2 = in_r4 + in_r5 * 0xc;
    uVar5 = *(uint *)(iVar2 + 0x98);
    if ((uVar5 != 0) && (uVar1 = *(uint *)(iVar2 + 0xb0), uVar1 != 0)) {
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      uVar8 = 0;
      if ((*(char *)(in_r4 + 0xd0) == '\0') &&
         ((uVar8 = uVar5, uVar5 != uVar1 && (uVar8 = uVar1, uVar5 < uVar1)))) {
        uVar8 = uVar5;
      }
      iVar2 = in_r4 + in_r5 * 0xc;
      iVar9 = 0;
      while( true ) {
        if (*(char *)(in_r4 + 0xd0) == '\0') {
          iVar3 = _rand();
          lVar7 = (longlong)iVar3 - (longlong)(iVar3 / (int)uVar8) * (longlong)(int)uVar8;
          lVar6 = lVar7;
        }
        else {
          uVar5 = *(uint *)(iVar2 + 0x98);
          uVar4 = _rand();
          uVar1 = *(uint *)(iVar2 + 0xb0);
          lVar7 = (longlong)(int)uVar4 - (longlong)(int)(uVar4 / uVar5) * (longlong)(int)uVar5;
          uVar5 = _rand();
          lVar6 = (longlong)(int)uVar5 - (longlong)(int)(uVar5 / uVar1) * (longlong)(int)uVar1;
        }
        std::string::string(asStack_90," ");
        std::operator+(asStack_84,(ulonglong)*(uint *)(iVar2 + 0x94) + lVar7 * 0xc,asStack_90);
        std::operator+(asStack_78,asStack_84,(ulonglong)*(uint *)(iVar2 + 0xac) + lVar6 * 0xc);
        std::string::assign((string *)&local_c0,asStack_78);
        std::string::~string(asStack_78);
        std::string::~string(asStack_84);
        std::string::~string(asStack_90);
        iVar3 = (**(code **)(*ref2::world::playerManager + 0x14))
                          (ref2::world::playerManager,&local_c0);
        if (iVar3 == 0) break;
        iVar9 = iVar9 + 1;
        if (0x13 < iVar9) {
          if (*(char *)(in_r4 + 0xd0) == '\0') {
            lVar6 = 0;
            for (iVar9 = 0; iVar9 < (int)uVar8; iVar9 = iVar9 + 1) {
              std::string::string(asStack_6c," ");
              std::operator+(asStack_60,(ulonglong)*(uint *)(iVar2 + 0x94) + lVar6,asStack_6c);
              std::operator+(asStack_54,asStack_60,(ulonglong)*(uint *)(iVar2 + 0xac) + lVar6);
              std::string::assign((string *)&local_b4,asStack_54);
              std::string::~string(asStack_54);
              std::string::~string(asStack_60);
              std::string::~string(asStack_6c);
              iVar3 = (**(code **)(*ref2::world::playerManager + 0x14))
                                (ref2::world::playerManager,&local_b4);
              if (iVar3 == 0) {
                std::string::string((string *)param_1,(string *)&local_b4);
                std::string::~string((string *)&local_b4);
                std::string::~string((string *)&local_c0);
                return;
              }
              lVar6 = lVar6 + 0xc;
            }
          }
          lVar6 = 1;
          do {
            iVar2 = local_b8;
            if (((ulonglong)(byte)local_c0._0_1_ << 0x20) >> 0x27 == 0) {
              iVar2 = (int)&local_c0 + 1;
            }
            ref2::formatString((char *)asStack_48,"%s%d",iVar2,lVar6);
            std::string::assign((string *)&local_b4,asStack_48);
            std::string::~string(asStack_48);
            lVar6 = lVar6 + 1;
            iVar2 = (**(code **)(*ref2::world::playerManager + 0x14))
                              (ref2::world::playerManager,&local_b4);
          } while (iVar2 != 0);
          std::string::string((string *)param_1,(string *)&local_b4);
          std::string::~string((string *)&local_b4);
          std::string::~string((string *)&local_c0);
          return;
        }
      }
      std::string::string((string *)param_1,(string *)&local_c0);
      std::string::~string((string *)&local_b4);
      std::string::~string((string *)&local_c0);
      return;
    }
  }
  do {
    if ((int)lVar6 == 1) {
      ref2::formatString((char *)asStack_a8,"Player");
      std::string::assign((string *)&local_c0,asStack_a8);
      std::string::~string(asStack_a8);
    }
    else {
      ref2::formatString((char *)asStack_9c,"Player%d",lVar6);
      std::string::assign((string *)&local_c0,asStack_9c);
      std::string::~string(asStack_9c);
    }
    lVar6 = lVar6 + 1;
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x14))(ref2::world::playerManager,&local_c0);
  } while (iVar2 != 0);
  std::string::string((string *)param_1,(string *)&local_c0);
  std::string::~string((string *)&local_c0);
  return;
}


