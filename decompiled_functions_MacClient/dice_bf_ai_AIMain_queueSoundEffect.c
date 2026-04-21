/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::queueSoundEffect
 * Entry: 007359a4
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::queueSoundEffect(dice::ref2::Pos3 const&, int, int) */

void __thiscall
dice::bf::ai::AIMain::queueSoundEffect(AIMain *this,Pos3 *param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  AIMain *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_1c = this + 0xdc;
  local_18 = *(undefined4 *)param_1;
  local_14 = *(undefined4 *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 8);
  local_c = param_2;
  local_8 = param_3;
  std::
  __list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
  ::insert(auStack_20,(longlong)(int)this + 0xd8,&local_1c,&local_18);
  return;
}


