/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::releaseTranslucentSorter
 * Entry: 002455f0
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::releaseTranslucentSorter() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::releaseTranslucentSorter(NullDRenderer *this)

{
  TranslucentBucketDB *this_00;
  
  this_00 = *(TranslucentBucketDB **)(this + 0xdc);
  if (this_00 != (TranslucentBucketDB *)0x0) {
    TranslucentBucketDB::~TranslucentBucketDB(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xdc) = 0;
    (**(code **)(*SpriteInfo::mMemoryPool + 4))();
    (**(code **)(*TriangleInfo::mMemoryPool + 4))();
    (**(code **)(*MaterialInfo::mMemoryPool + 4))();
  }
  return 1;
}


