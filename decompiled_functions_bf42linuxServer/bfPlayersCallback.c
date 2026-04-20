// Original: bfPlayersCallback
// Cleaned: bfPlayersCallback
// Address: 0x08054460


/* dice::bf::bfPlayersCallback(void*, void*) */

void __thiscall dice::bf::bfPlayersCallback(bf *this,void *param_1,void *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  ServerData *pSVar10;
  int iVar11;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar3 = *(int *)(this + 8);
  if (game != 0) {
    iVar11 = 0;
    piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    cVar2 = *(char *)(setup + 0x2a8);
    piVar6 = *(int **)*piVar5;
    if (piVar6 != (int *)*piVar5) {
      do {
        piVar7 = (int *)getBFPlayer((IPlayer *)piVar6[2]);
        cVar4 = (**(code **)(*piVar7 + 0x5c))(piVar7);
        if (cVar4 == '\0') {
          ref2::formatString((ref2 *)local_2c,"%d",piVar7[0x29],extraout_ECX);
          ref2::formatString((ref2 *)local_3c,"%d",piVar7[0x28]);
          ref2::formatString((ref2 *)local_4c,"%d",piVar7[0x30]);
          ref2::formatString((ref2 *)local_5c,"%d",piVar7[0x25]);
          ref2::formatString((ref2 *)local_6c,"%d",piVar7[0x1f]);
          piVar8 = (int *)(**(code **)(*piVar7 + 0x1c))(piVar7);
          *(undefined1 *)(*piVar8 + *(int *)(*piVar8 + -0xc)) = std::string::_Rep::_S_terminal;
          pSVar10 = (ServerData *)(iVar3 + 0x1c);
          matchmaking::ServerData::addData(pSVar10,2,iVar11,"playername",*piVar8);
          *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) =
               std::string::_Rep::_S_terminal;
          matchmaking::ServerData::addData(pSVar10,2,iVar11,"kills",local_2c[0]);
          *(undefined1 *)(local_3c[0] + *(int *)(local_3c[0] + -0xc)) =
               std::string::_Rep::_S_terminal;
          matchmaking::ServerData::addData(pSVar10,2,iVar11,"deaths",local_3c[0]);
          *(undefined1 *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) =
               std::string::_Rep::_S_terminal;
          matchmaking::ServerData::addData(pSVar10,2,iVar11,"score",local_4c[0]);
          *(undefined1 *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) =
               std::string::_Rep::_S_terminal;
          matchmaking::ServerData::addData(pSVar10,2,iVar11,"ping",local_5c[0]);
          *(undefined1 *)(local_6c[0] + *(int *)(local_6c[0] + -0xc)) =
               std::string::_Rep::_S_terminal;
          matchmaking::ServerData::addData(pSVar10,2,iVar11,&DAT_08664088,local_6c[0]);
          if (cVar2 != '\0') {
            uVar9 = (**(code **)(*piVar7 + 0x48))(piVar7);
            uVar9 = gcd_getkeyhash(0x21d,uVar9);
            matchmaking::ServerData::addData(pSVar10,2,iVar11,"keyhash",uVar9);
          }
          iVar11 = iVar11 + 1;
          LOCK();
          piVar7 = (int *)(local_6c[0] + -4);
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_5c[0] + -4);
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_4c[0] + -4);
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_3c[0] + -4);
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_2c[0] + -4);
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)*piVar5);
    }
  }
  return;
}

