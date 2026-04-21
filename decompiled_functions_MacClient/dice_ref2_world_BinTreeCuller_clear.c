/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::clear
 * Entry: 0019d7e4
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::clear(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall dice::ref2::world::BinTreeCuller::clear(BinTreeCuller *this,Node *param_1)

{
  if (*(Node **)param_1 != (Node *)0x0) {
    clear(this,*(Node **)param_1);
    clear(this,*(Node **)(param_1 + 4));
  }
  (**(code **)(**(int **)(this + 0x230) + 0x10))(*(int **)(this + 0x230),param_1);
  return;
}


