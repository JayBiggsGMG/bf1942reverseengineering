// Original: addInput
// Cleaned: addInput
// Address: 0x085E3F80


/* dice::bf::ai::AIPlayer::addInput(dice::ref2::io::PlayerInput*) */

void __thiscall dice::bf::ai::AIPlayer::addInput(AIPlayer *this,PlayerInput *param_1)

{
  PlayerAction local_2c [36];
  
  PlayerAction::set(local_2c,param_1);
  ActionBuffer::pushBack(*(ActionBuffer **)(*(int *)this + 0x144),local_2c);
  return;
}

