/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassIStream::position
 * Entry: 00525a20
 * Naming: semantic
 */


/* dice::meme::ClassIStream::position() */

longlong __thiscall dice::meme::ClassIStream::position(ClassIStream *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 8) + 0x9c))();
  return lVar1 - (ulonglong)*(uint *)(this + 0x10);
}


