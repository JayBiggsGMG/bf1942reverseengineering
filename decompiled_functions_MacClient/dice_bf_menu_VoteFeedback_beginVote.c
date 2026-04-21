/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::beginVote
 * Entry: 00504548
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::beginVote(dice::bf::Vote::VoteType, int, int, int, int) */

undefined4 __thiscall
dice::bf::menu::VoteFeedback::beginVote
          (VoteFeedback *this,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          uint param_6)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  uint uStack0000002c;
  ActiveVote *local_50;
  undefined1 auStack_4c [4];
  VoteFeedback *local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  local_50 = operator_new(0x18);
  uVar1 = nextId(this);
  *(undefined4 *)local_50 = uVar1;
  *(int *)(local_50 + 4) = param_2;
  *(undefined4 *)(local_50 + 8) = uStack00000024;
  *(undefined4 *)(local_50 + 0xc) = uStack00000028;
  *(int *)(local_50 + 0x10) = param_3;
  dVar2 = (double)ref2::io::System::getExactTime();
  local_40 = 0x43300000;
  uStack_3c = uStack0000002c ^ 0x80000000;
  local_48[0] = this + 0x10;
  *(float *)(local_50 + 0x14) =
       (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) + (float)dVar2;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_4c,this + 0xc,local_48,&local_50);
  if (param_2 == 0) {
    setMapItems(this,param_3);
  }
  generateMsg(this,local_50);
  this[8] = (VoteFeedback)0x1;
  return *(undefined4 *)local_50;
}


