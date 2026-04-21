/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoteHelper::updateTime
 * Entry: 00418b5c
 * Naming: semantic
 */


/* dice::bf::VoteHelper::updateTime(float) */

void __thiscall dice::bf::VoteHelper::updateTime(VoteHelper *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)this;
  *(float *)this = fVar1 + param_1;
  if (*(float *)(this + 4) < fVar1 + param_1) {
    menu::VoteFeedback::updateTime(*(VoteFeedback **)(menu::hudManager + 0x4c));
    *(float *)this = 0.0;
  }
  return;
}


