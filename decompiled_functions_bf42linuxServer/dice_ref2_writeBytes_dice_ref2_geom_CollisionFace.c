// Original: writeBytes<dice::ref2::geom::CollisionFace>
// Cleaned: geom::CollisionFace
// Address: 0x083D2380


/* void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionFace>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> >
   const&) */

void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionFace>(IStream *param_1,vector *param_2)

{
  void *__buf;
  size_t in_stack_fffffe9c;
  
  __buf = (void *)(*(int *)(param_2 + 4) - *(int *)param_2 >> 3);
  write((int)param_1,__buf,in_stack_fffffe9c);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,(int)__buf << 3);
  return;
}

