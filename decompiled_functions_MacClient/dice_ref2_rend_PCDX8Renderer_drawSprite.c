/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::drawSprite
 * Entry: 00234f44
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::drawSprite(dice::ref2::rend::SpriteInfo*, float, float) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::drawSprite
          (PCDX8Renderer *this,SpriteInfo *param_1,float param_2,float param_3)

{
  TranslucentBucketDB *this_00;
  
  this_00 = *(TranslucentBucketDB **)(this + 0xfc);
  if (param_3 == -1.0) {
    param_3 = (*(float *)(param_1 + 0xc) / param_2) *
              (float)((double)CONCAT44(0x43300000,*(int *)(this_00 + 0x8c) - 10U ^ 0x80000000) -
                     4503601774854144.0) + 10.0;
    *(float *)(param_1 + 0xc) = param_3;
  }
  TranslucentBucketDB::linkBucketData2BucketArray(this_00,(SortInfo *)param_1,param_3);
  return;
}


