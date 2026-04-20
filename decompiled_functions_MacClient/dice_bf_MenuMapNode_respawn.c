/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::respawn
 * Entry: 00554e30
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::respawn() */

void __thiscall dice::bf::MenuMapNode::respawn(MenuMapNode *this)

{
  int iVar1;
  
  iVar1 = getBFSpawnPointManager();
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,*(undefined4 *)(this + 0x38)), iVar1 != 0)) {
    if (*(char *)(iVar1 + 0x89) == '\0') {
      *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x58) =
           *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x54);
      *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x58);
    }
    *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd4);
    (**(code **)(*game + 0x58))(game,iVar1,*(undefined4 *)(this + 0xd4));
    *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x18) = *(undefined4 *)(this + 0xd4);
  }
  return;
}


