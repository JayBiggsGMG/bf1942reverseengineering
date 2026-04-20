// Original: getRandomNameForTeam
// Cleaned: getRandomNameForTeam
// Address: 0x08066DC0


/* WARNING: Removing unreachable block (ram,0x080672f4) */
/* WARNING: Removing unreachable block (ram,0x0806730a) */
/* dice::bf::Game::getRandomNameForTeam(unsigned int) */

uint dice::bf::Game::getRandomNameForTeam(uint param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int in_stack_00000008;
  int in_stack_0000000c;
  int local_188;
  uint local_184;
  int local_180;
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [256];
  undefined1 *local_4c [4];
  undefined1 *local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  iVar4 = DAT_08712738 + 1;
  UNLOCK();
  uVar3 = in_stack_0000000c - 1;
  local_2c[0] = &DAT_0871273c;
  local_180 = 1;
  if (uVar3 < 2) {
    iVar5 = in_stack_00000008 + in_stack_0000000c * 0xc;
    uVar3 = 0;
    if (*(int *)(iVar5 + 0x88) - *(int *)(iVar5 + 0x84) >> 2 != 0) {
      if (*(int *)(iVar5 + 0xa0) - *(int *)(iVar5 + 0x9c) >> 2 != 0) {
        local_184 = 0;
        LOCK();
        DAT_08712738 = DAT_08712738 + 2;
        UNLOCK();
        local_4c[0] = &DAT_0871273c;
        cVar6 = *(char *)(in_stack_00000008 + 0xc0);
        if (cVar6 == '\0') {
          iVar4 = in_stack_00000008 + in_stack_0000000c * 0xc;
          local_184 = *(int *)(iVar4 + 0x88) - *(int *)(iVar4 + 0x84) >> 2;
          uVar3 = *(int *)(iVar4 + 0xa0) - *(int *)(iVar4 + 0x9c) >> 2;
          if ((local_184 != uVar3) && (uVar3 <= local_184)) {
            local_184 = uVar3;
          }
        }
        local_180 = 0;
        while( true ) {
          if (cVar6 == '\0') {
            iVar4 = rand();
            uVar3 = iVar4 % (int)local_184;
          }
          else {
            uVar3 = rand();
            iVar4 = in_stack_00000008 + in_stack_0000000c * 0xc;
            uVar3 = uVar3 % (uint)(*(int *)(iVar4 + 0x88) - *(int *)(iVar4 + 0x84) >> 2);
            rand();
          }
          std::string::string((string *)local_15c," ",local_14c);
          std::operator+((string *)local_16c,
                         (string *)
                         (uVar3 * 4 + *(int *)(in_stack_00000008 + in_stack_0000000c * 0xc + 0x84)))
          ;
          std::operator+((string *)local_17c,(string *)local_16c);
          std::string::assign((string *)local_2c);
          LOCK();
          piVar1 = (int *)(local_17c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_15c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          iVar5 = local_15c[0];
          if (iVar4 < 1) {
            iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          iVar4 = (**(code **)(*ref2::world::playerManager + 0x14))
                            (ref2::world::playerManager,local_2c,iVar5,iVar5);
          if (iVar4 == 0) {
            std::string::string((string *)param_1,(string *)local_2c);
            LOCK();
            piVar1 = (int *)(local_4c[0] + -4);
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
            }
            goto LAB_0806734b;
          }
          local_180 = local_180 + 1;
          if (0x13 < local_180) break;
          cVar6 = *(char *)(in_stack_00000008 + 0xc0);
        }
        if ((*(char *)(in_stack_00000008 + 0xc0) == '\0') && (local_188 = 0, 0 < (int)local_184)) {
LAB_08067107:
          std::string::string((string *)local_15c," ",local_14c);
          std::operator+((string *)local_16c,
                         (string *)
                         (local_188 * 4 +
                         *(int *)(in_stack_00000008 + in_stack_0000000c * 0xc + 0x84)));
          std::operator+((string *)local_17c,(string *)local_16c);
          std::string::assign((string *)local_4c);
          LOCK();
          piVar1 = (int *)(local_17c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_15c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          iVar5 = local_15c[0];
          if (iVar4 < 1) {
            iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          iVar4 = (**(code **)(*ref2::world::playerManager + 0x14))
                            (ref2::world::playerManager,local_4c,iVar5,iVar5);
          if (iVar4 != 0) goto code_r0x080671ee;
          std::string::string((string *)param_1,(string *)local_4c);
          LOCK();
          piVar1 = (int *)(local_4c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
LAB_0806734b:
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (0 < iVar4) {
            return param_1;
          }
          goto LAB_08066ed3;
        }
LAB_0806720d:
        local_180 = 1;
        do {
          local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
          ref2::formatString((ref2 *)local_17c,"%s%d",local_2c[0],local_180);
          std::string::assign((string *)local_4c);
          LOCK();
          piVar1 = (int *)(local_17c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
          }
          local_180 = local_180 + 1;
          iVar4 = (**(code **)(*ref2::world::playerManager + 0x14))
                            (ref2::world::playerManager,local_4c,local_180,local_180);
        } while (iVar4 != 0);
        std::string::string((string *)param_1,(string *)local_4c);
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        goto LAB_08066eb4;
      }
      uVar3 = 0;
    }
  }
  do {
    DAT_08712738 = iVar4;
    if (local_180 == 1) {
      ref2::formatString((ref2 *)local_3c,"Player",uVar3,uVar3);
      std::string::assign((string *)local_2c);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar2 = local_3c[0];
    }
    else {
      ref2::formatString((ref2 *)local_4c,"Player%d",local_180,uVar3);
      std::string::assign((string *)local_2c);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar2 = local_4c[0];
    }
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(puVar2 + -0xc));
    }
    local_180 = local_180 + 1;
    uVar3 = (**(code **)(*ref2::world::playerManager + 0x14))(ref2::world::playerManager,local_2c);
    iVar4 = DAT_08712738;
  } while (uVar3 != 0);
  std::string::string((string *)param_1,(string *)local_2c);
LAB_08066eb4:
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
LAB_08066ed3:
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
code_r0x080671ee:
  local_188 = local_188 + 1;
  if ((int)local_184 <= local_188) goto LAB_0806720d;
  goto LAB_08067107;
}

