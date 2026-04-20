/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::firstSibling
 * Entry: 00531e0c
 * Naming: semantic
 */


/* dice::meme::TreeObject::firstSibling() */

void __thiscall dice::meme::TreeObject::firstSibling(TreeObject *this)

{
  if (*(TreeObject **)(this + 8) != (TreeObject *)0x0) {
    firstSibling(*(TreeObject **)(this + 8));
  }
  return;
}


