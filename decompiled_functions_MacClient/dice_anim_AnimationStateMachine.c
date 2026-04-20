/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::AnimationStateMachine
 * Entry: 003a5f2c
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::AnimationStateMachine() */

void __thiscall
dice::anim::AnimationStateMachine::AnimationStateMachine(AnimationStateMachine *this)

{
  longlong lVar1;
  
  AnimationManager::AnimationManager((AnimationManager *)this);
  this[0xc] = (AnimationStateMachine)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x41c) = 0;
  *(undefined4 *)(this + 0x420) = 0;
  *(AnimationStateMachine **)(this + 0x424) = this + 0x420;
  *(undefined4 *)(this + 0x428) = 0;
  lVar1 = 8;
  do {
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
    *(undefined4 *)(this + 0x20) = 0xffffffff;
    *(undefined4 *)(this + 0x24) = 0xffffffff;
    *(undefined4 *)(this + 0x28) = 0xffffffff;
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    *(undefined4 *)(this + 0x30) = 0xffffffff;
    *(undefined4 *)(this + 0x34) = 0xffffffff;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    *(undefined4 *)(this + 0x40) = 0xffffffff;
    *(undefined4 *)(this + 0x44) = 0xffffffff;
    *(undefined4 *)(this + 0x48) = 0xffffffff;
    *(undefined4 *)(this + 0x4c) = 0xffffffff;
    *(undefined4 *)(this + 0x50) = 0xffffffff;
    *(undefined4 *)(this + 0x54) = 0xffffffff;
    *(undefined4 *)(this + 0x58) = 0xffffffff;
    *(undefined4 *)(this + 0x5c) = 0xffffffff;
    *(undefined4 *)(this + 0x60) = 0xffffffff;
    *(undefined4 *)(this + 100) = 0xffffffff;
    *(undefined4 *)(this + 0x68) = 0xffffffff;
    *(undefined4 *)(this + 0x6c) = 0xffffffff;
    *(undefined4 *)(this + 0x70) = 0xffffffff;
    *(undefined4 *)(this + 0x74) = 0xffffffff;
    *(undefined4 *)(this + 0x78) = 0xffffffff;
    *(undefined4 *)(this + 0x7c) = 0xffffffff;
    *(undefined4 *)(this + 0x80) = 0xffffffff;
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    *(undefined4 *)(this + 0x88) = 0xffffffff;
    *(undefined4 *)(this + 0x8c) = 0xffffffff;
    *(undefined4 *)(this + 0x90) = 0xffffffff;
    *(undefined4 *)(this + 0x94) = 0xffffffff;
    *(undefined4 *)(this + 0x98) = 0xffffffff;
    this = this + 0x80;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}


