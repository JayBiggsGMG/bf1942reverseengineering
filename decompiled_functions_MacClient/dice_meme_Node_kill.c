/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::kill
 * Entry: 008ba948
 * Naming: semantic
 */


/* dice::meme::Node::kill() */

void __thiscall dice::meme::Node::kill(Node *this)

{
  if (this != (Node *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


