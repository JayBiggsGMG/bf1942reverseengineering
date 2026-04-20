/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::endVote
 * Entry: 00504858
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::endVote(int) */

void __thiscall dice::bf::menu::VoteFeedback::endVote(VoteFeedback *this,int param_1)

{
  undefined8 *puVar1;
  int iStack0000001c;
  VoteFeedback *local_b0;
  VoteFeedback *local_ac;
  undefined4 local_a8;
  VoteFeedback *local_a4;
  undefined4 local_a0;
  VoteFeedback *local_9c;
  VoteFeedback *local_98;
  VoteFeedback **local_94;
  VoteFeedback *local_90;
  VoteFeedback *local_8c;
  VoteFeedback *local_88;
  VoteFeedback *local_84;
  VoteFeedback ***local_80;
  int local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if (param_1 != -1) {
    iStack0000001c = param_1;
    findId((int)&local_b0);
    local_ac = this + 0x10;
    if (local_b0 != this + 0x10) {
      local_88 = local_b0 + 8;
      local_84 = local_b0 + 8;
      puVar1 = *(undefined8 **)(local_b0 + 8);
      local_78 = *puVar1;
      local_70 = puVar1[1];
      local_68 = puVar1[2];
      local_98 = local_ac;
      local_90 = local_ac;
      local_8c = local_ac;
      operator_delete(*(void **)local_84);
      local_94 = &local_9c;
      local_80 = &local_94;
      local_a4 = local_b0;
      local_9c = local_b0;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (&local_a0,this + 0xc,local_94);
      local_7c = *(int *)(this + 0xc);
      local_a8 = local_a0;
      if (local_7c == 0) {
        this[8] = (VoteFeedback)0x0;
      }
      else {
        puVar1 = *(undefined8 **)(*(int *)(this + 0x10) + 8);
        local_60 = *puVar1;
        local_58 = puVar1[1];
        local_50 = puVar1[2];
        generateMsg(this,(ActiveVote *)&local_60);
      }
    }
  }
  return;
}


