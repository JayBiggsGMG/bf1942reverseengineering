// Original: stepInPath
// Cleaned: stepInPath
// Address: 0x08532F50


/* dice::bf::ai::BotMain::stepInPath(dice::bf::ai::BotMain::Path*) */

void __thiscall dice::bf::ai::BotMain::stepInPath(BotMain *this,Path *param_1)

{
  undefined4 *puVar1;
  
  if ((*(uint *)(param_1 + 4) != 0) &&
     (1 < (uint)((*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xb4) >> 2) * -0x55555555 + -0x2a +
                 (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xac) >> 2) * 0x2a +
                (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa0) >> 2) * -0x55555555))) {
    if (((*(uint *)(param_1 + 4) & 2) == 0) ||
       ((param_1 != *(Path **)(this + 0x144) || (*(int *)(param_1 + 8) != 0)))) {
      puVar1 = *(undefined4 **)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x34) = *puVar1;
      *(undefined4 *)(param_1 + 0x38) = puVar1[1];
      *(undefined4 *)(param_1 + 0x3c) = puVar1[2];
      if (*(int *)(param_1 + 0xa0) == *(int *)(param_1 + 0xa8) + -0xc) {
        std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_pop_front_aux
                  ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                   (param_1 + 0x98));
      }
      else {
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 0xc;
      }
      if (*(int *)(param_1 + 8) != 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      }
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

