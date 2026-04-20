// Original: listPlayers
// Cleaned: listPlayers
// Address: 0x0815E4E0


/* dice::bf::GameServer::listPlayers() */

string * dice::bf::GameServer::listPlayers(void)

{
  int *piVar1;
  size_t *psVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  char **ppcVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 extraout_EDX;
  char **ppcVar12;
  string *in_stack_00000004;
  char **in_stack_00000008;
  int *piVar13;
  char *pcVar14;
  char **ppcVar15;
  char **local_60;
  int local_5c [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [4];
  char *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  piVar6 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar11 = *(int **)*piVar6;
  if (piVar11 != (int *)*piVar6) {
    do {
      piVar4 = (int *)piVar11[2];
      iVar7 = (**(code **)(*piVar4 + 0x48))(piVar4);
      ref2::formatString((ref2 *)local_3c,"Id:%d - ",iVar7);
      piVar13 = local_3c;
      std::string::append(in_stack_00000004);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        piVar13 = &local_4c;
        iVar7 = local_3c[0];
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      uVar8 = (**(code **)(*piVar4 + 0x1c))(piVar4,piVar13,iVar7);
      std::string::append(in_stack_00000004);
      cVar5 = (**(code **)(*piVar4 + 0x54))(piVar4,uVar8);
      if (cVar5 == '\0') {
        ppcVar9 = (char **)strlen(" is local.");
        pcVar14 = " is local.";
        std::string::append((char *)in_stack_00000004,0x8674d7c);
      }
      else {
        ppcVar9 = (char **)strlen(" is remote ");
        pcVar14 = " is remote ";
        std::string::append((char *)in_stack_00000004,0x86658df);
        if ((size_t *)in_stack_00000008[99] != (size_t *)0x0) {
          ppcVar15 = *(char ***)in_stack_00000008[99];
          ppcVar9 = local_2c;
          ppcVar12 = in_stack_00000008;
          pcVar14 = (char *)(**(code **)(*piVar4 + 0x48))(piVar4,ppcVar9,ppcVar9,in_stack_00000008);
          cVar5 = (*(code *)ppcVar15[0x24])(in_stack_00000008[99],pcVar14);
          if (cVar5 == '\0') {
            pcVar10 = in_stack_00000008[99];
          }
          else {
            ppcVar12 = (char **)CONCAT31((int3)((uint)extraout_EDX >> 8),
                                         std::string::_Rep::_S_terminal);
            local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            sscanf(local_2c[0],"%d.%d.%d.%d:%d",&local_4c,&local_48,&local_44,&local_40,&local_60,
                   ppcVar12);
            ppcVar9 = local_60;
            ref2::formatString((ref2 *)local_3c,"ip: %d.%d.%d.%d:%d",local_40,local_44,local_48,
                               local_4c,local_60);
            pcVar14 = (char *)local_3c;
            std::string::append(in_stack_00000004);
            LOCK();
            piVar13 = (int *)(local_3c[0] + -4);
            iVar3 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              pcVar14 = (char *)local_5c;
              ppcVar12 = ppcVar15;
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
              ppcVar9 = ppcVar15;
            }
            pcVar10 = in_stack_00000008[99];
          }
          if (((pcVar10 != (char *)0x0) && (*(char *)(setup + 0x274) != '\0')) &&
             (*(char *)(setup + 0x2a8) != '\0')) {
            uVar8 = (**(code **)(*piVar4 + 0x48))(piVar4,pcVar14,ppcVar9,ppcVar12);
            ppcVar9 = (char **)gcd_getkeyhash(0x21d,uVar8);
            ref2::formatString((ref2 *)local_5c," hash:%s",ppcVar9);
            pcVar14 = (char *)local_5c;
            std::string::append(in_stack_00000004);
            LOCK();
            psVar2 = (size_t *)(local_5c[0] + -4);
            ppcVar15 = (char **)*psVar2;
            *psVar2 = *psVar2 - 1;
            UNLOCK();
            if ((int)ppcVar15 < 1) {
              pcVar14 = (char *)&local_4c;
              std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
              ppcVar9 = ppcVar15;
            }
          }
        }
      }
      cVar5 = (**(code **)(*piVar4 + 0x5c))(piVar4,pcVar14,ppcVar9);
      if (cVar5 != '\0') {
        strlen(" is an AI bot.");
        std::string::append((char *)in_stack_00000004,0x8674d51);
      }
      strlen("\n");
      std::string::append((char *)in_stack_00000004,0x866489b);
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)*piVar6);
  }
  LOCK();
  piVar11 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar11;
  *piVar11 = *piVar11 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return in_stack_00000004;
}

