// Original: addNewPlayer
// Cleaned: addNewPlayer
// Address: 0x084804C0


/* dice::bf::ai::AIMain::addNewPlayer(dice::ref2::world::IPlayer*) */

void dice::bf::ai::AIMain::addNewPlayer(IPlayer *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  piVar2 = (int *)std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
                  ::_M_create_node((list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
                                    *)(param_1 + 0x6c),(IPlayer **)&stack0x00000008);
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

