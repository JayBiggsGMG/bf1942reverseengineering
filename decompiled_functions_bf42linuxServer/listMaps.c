// Original: listMaps
// Cleaned: listMaps
// Address: 0x08065A80


/* dice::bf::Game::listMaps() */

string * dice::bf::Game::listMaps(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  Setup *this;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  string *in_stack_00000004;
  int in_stack_00000008;
  int local_44;
  int local_3c [4];
  int local_2c [7];
  
  this = setup;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  local_44 = 0;
  piVar4 = (int *)Setup::getMapList(this);
  piVar5 = *(int **)*piVar4;
  if (piVar5 != (int *)*piVar4) {
    do {
      piVar6 = (int *)gpmToString(piVar5[3]);
      *(undefined1 *)(*piVar6 + *(int *)(*piVar6 + -0xc)) = std::string::_Rep::_S_terminal;
      iVar2 = *piVar6;
      *(undefined1 *)(piVar5[4] + *(int *)(piVar5[4] + -0xc)) = std::string::_Rep::_S_terminal;
      iVar3 = piVar5[4];
      *(undefined1 *)(piVar5[2] + *(int *)(piVar5[2] + -0xc)) = std::string::_Rep::_S_terminal;
      ref2::formatString((ref2 *)local_2c,"Map:%d \'%s\' Mod:%s GPM:%s",local_44,piVar5[2],iVar3,
                         iVar2);
      std::string::append(in_stack_00000004);
      LOCK();
      piVar6 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      bVar1 = *(byte *)(local_44 + *(int *)(in_stack_00000008 + 0xec));
      if (bVar1 != 0) {
        ref2::formatString((ref2 *)local_3c," NumVotes:%d",(uint)bVar1,in_stack_00000008);
        std::string::append(in_stack_00000004);
        LOCK();
        piVar6 = (int *)(local_3c[0] + -4);
        iVar2 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
      strlen("\n");
      std::string::append((char *)in_stack_00000004,0x866489b);
      local_44 = local_44 + 1;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*piVar4);
  }
  return in_stack_00000004;
}

