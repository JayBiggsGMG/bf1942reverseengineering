// Original: event_shotHit
// Cleaned: event::shotHit
// Address: 0x0852DAB0


/* dice::bf::ai::BotMain::event_shotHit(int, dice::ref2::world::IObject*, dice::ref2::Vec3 const&)
    */

void __regparm1 dice::bf::ai::BotMain::event_shotHit(int param_1,IObject *param_2,Vec3 *param_3)

{
  int in_stack_0000000c;
  
  if (in_stack_0000000c == *(int *)(*(int *)(param_2 + 0x138) + 0x4c)) {
    *(undefined1 *)(*(int *)(param_2 + 0x138) + 4) = 1;
    *(undefined1 *)(*(int *)(param_2 + 0x138) + 5) = 1;
    *(undefined1 *)(*(int *)(param_2 + 0x138) + 0x50) = 0;
  }
  else {
    (**(code **)(*(int *)param_2 + 0x150))(param_2,param_3);
  }
  return;
}

