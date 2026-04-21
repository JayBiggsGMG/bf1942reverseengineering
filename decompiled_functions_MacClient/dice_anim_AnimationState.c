/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::AnimationState
 * Entry: 003a73a8
 * Naming: semantic
 */


/* dice::anim::AnimationState::AnimationState(dice::anim::AnimationStateMachine&, std::string
   const&, int) */

void __thiscall
dice::anim::AnimationState::AnimationState
          (AnimationState *this,AnimationStateMachine *param_1,string *param_2,int param_3)

{
  *(undefined4 *)this = 0xffffffff;
  this[4] = (AnimationState)0x0;
  this[5] = (AnimationState)0x0;
  this[9] = (AnimationState)0x0;
  this[10] = (AnimationState)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(AnimationStateMachine **)(this + 0x28) = param_1;
  *(float *)(this + 0x2c) = 5.0;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 200) = 0xfffffffe;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(float *)(this + 0xd8) = 1.0;
  *(float *)(this + 0xdc) = 1.0;
  *(float *)(this + 0xe0) = 1.0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(int *)(this + 0xfc) = param_3;
  std::string::string((string *)(this + 0x100),param_2);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(AnimationState **)(this + 0x120) = this + 0x11c;
  ___cxa_vec_ctor((longlong)(int)this + 0x124,2,0xc,std::string::string,std::string::~string);
  this[8] = (AnimationState)0x0;
  this[7] = (AnimationState)0x0;
  this[6] = (AnimationState)0x0;
  *(undefined4 *)(this + 0x140) = 0xfffffffe;
  *(undefined4 *)(this + 0x13c) = 0xfffffffe;
  this[0x40] = (AnimationState)0x0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  this[0x84] = (AnimationState)0x0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x8c) = 0.0;
  *(float *)(this + 0x90) = 0.0;
  *(float *)(this + 0x94) = 0.0;
  *(float *)(this + 0x98) = 0.0;
  *(float *)(this + 0x9c) = 0.0;
  *(float *)(this + 0xa0) = 0.0;
  *(float *)(this + 0xa4) = 0.0;
  *(float *)(this + 0xa8) = 0.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  *(float *)(this + 0xb4) = 0.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 0.0;
  *(float *)(this + 0xc0) = 0.0;
  *(float *)(this + 0xc4) = 0.0;
  return;
}


