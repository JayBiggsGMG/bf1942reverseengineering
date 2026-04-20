// Original: listPlayers
// Cleaned: listPlayers
// Address: 0x08065880


/* dice::bf::Game::listPlayers() */

string * dice::bf::Game::listPlayers(void)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  int iVar9;
  int *piVar10;
  int unaff_EBX;
  string *in_stack_00000004;
  int in_stack_00000008;
  int *piVar11;
  char *pcVar12;
  int local_3c [4];
  int local_2c [7];
  
  piVar10 = ref2::world::playerManager;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  piVar5 = (int *)(**(code **)(*piVar10 + 0x2c))(piVar10);
  piVar10 = *(int **)*piVar5;
  if (piVar10 != (int *)*piVar5) {
    do {
      piVar3 = (int *)piVar10[2];
      iVar6 = (**(code **)(*piVar3 + 0x48))(piVar3);
      ref2::formatString((ref2 *)local_2c,"id:%d ",iVar6);
      piVar11 = local_2c;
      std::string::append(in_stack_00000004);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        piVar11 = local_3c;
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        iVar6 = unaff_EBX;
      }
      uVar7 = (**(code **)(*piVar3 + 0x1c))(piVar3,piVar11,iVar6);
      std::string::append(in_stack_00000004);
      cVar4 = (**(code **)(*piVar3 + 0x54))(piVar3,uVar7);
      if (cVar4 == '\0') {
        sVar8 = strlen(" is local ");
        pcVar12 = " is local ";
      }
      else {
        sVar8 = strlen(" is remote ");
        pcVar12 = " is remote ";
      }
      std::string::append((char *)in_stack_00000004,(uint)pcVar12);
      cVar4 = (**(code **)(*piVar3 + 0x5c))(piVar3,pcVar12,sVar8);
      if (cVar4 != '\0') {
        sVar8 = strlen(" is ai ");
        pcVar12 = " is ai ";
        std::string::append((char *)in_stack_00000004,0x86658f8);
      }
      iVar9 = (**(code **)(*piVar3 + 0x48))(piVar3,pcVar12,sVar8);
      bVar2 = *(byte *)(iVar9 + *(int *)(in_stack_00000008 + 0xf0));
      iVar9 = (**(code **)(*piVar3 + 0x48))(piVar3);
      unaff_EBX = (uint)bVar2 + (uint)*(byte *)(iVar9 + *(int *)(in_stack_00000008 + 0xf4));
      if (unaff_EBX != 0) {
        ref2::formatString((ref2 *)local_3c," NumVotes:%d",unaff_EBX,piVar3);
        std::string::append(in_stack_00000004);
        LOCK();
        piVar11 = (int *)(local_3c[0] + -4);
        iVar9 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
      strlen("\n");
      std::string::append((char *)in_stack_00000004,0x866489b);
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)*piVar5);
  }
  return in_stack_00000004;
}

