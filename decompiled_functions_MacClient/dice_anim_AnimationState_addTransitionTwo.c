/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::addTransitionTwo
 * Entry: 003a7954
 * Naming: semantic
 */


/* dice::anim::AnimationState::addTransitionTwo(int, float, float, int, float, float, std::string
   const&) */

void dice::anim::AnimationState::addTransitionTwo
               (int param_1,float param_2,float param_3,int param_4,float param_5,float param_6,
               string *param_7)

{
  float *pfVar1;
  string *in_r10;
  uint local_50;
  int local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 == -1.0) {
    param_2 = -999999.0;
  }
  if (param_3 == -1.0) {
    param_3 = -999999.0;
  }
  if (param_2 == 1.0) {
    param_2 = 999999.0;
  }
  if (param_3 == 1.0) {
    param_3 = 999999.0;
  }
  pfVar1 = (float *)&local_30;
  do {
    *pfVar1 = 0.0;
    pfVar1[1] = 0.0;
    pfVar1 = pfVar1 + 2;
  } while (pfVar1 != &local_20);
  local_30 = CONCAT44(param_2,param_3);
  local_28 = CONCAT44(param_5,param_6);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_38[0] = param_4;
  std::string::assign((string *)&local_1c,in_r10);
  local_20 = -NAN;
  local_50 = (uint)local_50._1_3_;
  std::
  __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
  ::push_back((longlong)param_1 + 0xf0,local_38,local_50);
  std::string::~string((string *)&local_1c);
  return;
}


