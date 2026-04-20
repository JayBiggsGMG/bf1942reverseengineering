// Original: isSpawnPointTemplate
// Cleaned: isSpawnPointTemplate
// Address: 0x08457E80


/* dice::ref2::tool::isSpawnPointTemplate(dice::ref2::world::IObjectTemplate const*) */

undefined4 dice::ref2::tool::isSpawnPointTemplate(IObjectTemplate *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != (IObjectTemplate *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if ((iVar1 != world::CID_BFSpawnPointTemplate) &&
       (iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1),
       iVar1 != world::CID_SpawnPointTemplate)) {
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}

