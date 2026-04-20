/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariableTimeoutActionNode2::~BfVariableTimeoutActionNode2
 * Entry: 008d0148
 * Naming: semantic
 */


/* dice::meme::BfVariableTimeoutActionNode2::~BfVariableTimeoutActionNode2() */

void __thiscall
dice::meme::BfVariableTimeoutActionNode2::~BfVariableTimeoutActionNode2
          (BfVariableTimeoutActionNode2 *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8d0160;
  *(undefined ***)this = &PTR__BfVariableTimeoutActionNode_00941cec;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


