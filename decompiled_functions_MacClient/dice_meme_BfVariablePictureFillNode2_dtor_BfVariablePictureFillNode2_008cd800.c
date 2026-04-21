/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode2::~BfVariablePictureFillNode2
 * Entry: 008cd800
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode2::~BfVariablePictureFillNode2() */

void __thiscall
dice::meme::BfVariablePictureFillNode2::~BfVariablePictureFillNode2
          (BfVariablePictureFillNode2 *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cd818;
  *(undefined ***)this = &PTR__BfVariablePictureFillNode2_00940f7c;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


