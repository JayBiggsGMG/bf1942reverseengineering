// Original: writeBytes<dice::ref2::geom::CollisionVertex>
// Cleaned: geom::CollisionVertex
// Address: 0x083D2340


/* void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionVertex>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > const&) */

void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionVertex>(IStream *param_1,vector *param_2)

{
  void *__buf;
  size_t in_stack_fffffe9c;
  
  __buf = (void *)(*(int *)(param_2 + 4) - *(int *)param_2 >> 4);
  write((int)param_1,__buf,in_stack_fffffe9c);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,(int)__buf << 4);
  return;
}

