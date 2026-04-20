/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::lastSibling
 * Entry: 00531e3c
 * Naming: semantic
 */


/* dice::meme::TreeObject::lastSibling() */

void __thiscall dice::meme::TreeObject::lastSibling(TreeObject *this)

{
  if (*(TreeObject **)(this + 4) != (TreeObject *)0x0) {
    lastSibling(*(TreeObject **)(this + 4));
  }
  return;
}


