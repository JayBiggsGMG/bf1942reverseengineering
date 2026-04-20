/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::changeTeam
 * Entry: 0045cdf0
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::changeTeam() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::changeTeam(SpawnInterface *this)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if ((iVar1 != 0) && (*(int *)(this + 0x10) == *(int *)(iVar1 + 0x8c))) {
    return 0;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x34))(piVar2,*(undefined4 *)(this + 0x10));
    *(undefined4 *)(this + 0x18) = 0;
    MenuMapNode::clearChosenSpawnPoint(*(MenuMapNode **)(bfMenu + 0x4d0));
  }
  return 1;
}


