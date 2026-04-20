// Original: updatePortals
// Cleaned: updatePortals
// Address: 0x08064B10


/* dice::bf::Game::updatePortals(float) */

void __thiscall dice::bf::Game::updatePortals(Game *this,float param_1)

{
  undefined4 uVar1;
  
  if (ai::IAIMain::instance != (int *)0x0) {
    uVar1 = (**(code **)(*ai::IAIMain::instance + 0x1c))(ai::IAIMain::instance);
    if ((char)uVar1 != '\0') {
      (**(code **)(*ref2::world::portalManager + 0x3c))
                (ref2::world::portalManager,param_1,uVar1,uVar1);
    }
  }
  return;
}

