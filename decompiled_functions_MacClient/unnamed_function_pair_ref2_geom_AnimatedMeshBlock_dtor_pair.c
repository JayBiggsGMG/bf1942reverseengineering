/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::~pair
 * Entry: 00863a90
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock>::~pair() */

void __thiscall
std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::~pair
          (pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *this)

{
  if (*(int **)(this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x78) + 4))();
  }
  __vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(this + 0x6c));
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x60));
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x54));
  __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x48));
  if (*(int **)(this + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x44) + 4))();
  }
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  string::~string((string *)(this + 4));
  return;
}


