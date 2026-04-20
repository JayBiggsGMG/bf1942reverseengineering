/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_shotHit
 * Entry: 006ffa9c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_shotHit(int, dice::ref2::world::IObject*, dice::ref2::Vec3 const&)
    */

void __thiscall
dice::bf::ai::BotMain::event_shotHit(BotMain *this,int param_1,IObject *param_2,Vec3 *param_3)

{
  if (param_2 == *(IObject **)(*(int *)(this + 0x170) + 0x4c)) {
    *(undefined1 *)(*(int *)(this + 0x170) + 4) = 1;
    *(undefined1 *)(*(int *)(this + 0x170) + 5) = 1;
    *(undefined1 *)(*(int *)(this + 0x170) + 0x50) = 0;
  }
  else {
    (**(code **)(*(int *)this + 0x150))(this,param_1,param_3);
  }
  return;
}


