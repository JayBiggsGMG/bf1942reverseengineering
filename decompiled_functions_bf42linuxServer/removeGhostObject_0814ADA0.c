// Original: removeGhostObject
// Cleaned: removeGhostObject
// Address: 0x0814ADA0


/* dice::bf::GhostManager::removeGhostObject(dice::bf::GhostObject*) */

void __thiscall dice::bf::GhostManager::removeGhostObject(GhostManager *this,GhostObject *param_1)

{
  *(undefined4 *)(param_1 + 4) = 3;
  *(undefined4 *)(param_1 + 0x48) = 0x461c4000;
  return;
}

