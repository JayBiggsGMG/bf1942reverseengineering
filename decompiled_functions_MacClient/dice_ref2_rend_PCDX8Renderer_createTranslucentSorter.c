/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createTranslucentSorter
 * Entry: 002388ec
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createTranslucentSorter() */

bool __thiscall dice::ref2::rend::PCDX8Renderer::createTranslucentSorter(PCDX8Renderer *this)

{
  TranslucentBucketDB *this_00;
  
  this_00 = operator_new(0x98);
  if (this_00 != (TranslucentBucketDB *)0x0) {
    TranslucentBucketDB::TranslucentBucketDB(this_00);
  }
  *(TranslucentBucketDB **)(this + 0xfc) = this_00;
  if (this_00 != (TranslucentBucketDB *)0x0) {
    SpriteInfo::mMemoryPool = createMemoryPool(0x48,0xe10,0,0);
    TriangleInfo::mMemoryPool = createMemoryPool(0x20,0x1000,0,0);
    MaterialInfo::mMemoryPool = createMemoryPool(0x20,0x1000,0,0);
  }
  return this_00 != (TranslucentBucketDB *)0x0;
}


