/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::releaseTranslucentSorter
 * Entry: 00236d3c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::releaseTranslucentSorter() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::releaseTranslucentSorter(PCDX8Renderer *this)

{
  TranslucentBucketDB *this_00;
  
  this_00 = *(TranslucentBucketDB **)(this + 0xfc);
  if (this_00 != (TranslucentBucketDB *)0x0) {
    TranslucentBucketDB::~TranslucentBucketDB(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xfc) = 0;
    (**(code **)(*SpriteInfo::mMemoryPool + 4))();
    (**(code **)(*TriangleInfo::mMemoryPool + 4))();
    (**(code **)(*MaterialInfo::mMemoryPool + 4))();
  }
  return 1;
}


