/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setSpawnCoord
 * Entry: 007036ac
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setSpawnCoord(dice::ref2::Vec3 const&) */

longlong __thiscall dice::bf::ai::BotMain::setSpawnCoord(BotMain *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x228) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x22c) = uVar1;
  *(undefined4 *)(this + 0x230) = uVar2;
  return (longlong)(int)this + 0x228;
}


