/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::drawTransparentTriangle
 * Entry: 00234fc4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::drawTransparentTriangle(dice::ref2::rend::TriangleInfo*, float)
    */

void __thiscall
dice::ref2::rend::PCDX8Renderer::drawTransparentTriangle
          (PCDX8Renderer *this,TriangleInfo *param_1,float param_2)

{
  TranslucentBucketDB *this_00;
  float fVar1;
  double dVar2;
  TriangleInfo *pTStack0000001c;
  uint local_30;
  
  this_00 = *(TranslucentBucketDB **)(this + 0xfc);
  if (this_00 != (TranslucentBucketDB *)0x0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 1 | 2;
    param_1[0xb] = (TriangleInfo)((byte)param_1[0xb] & 0xfe | 1);
    fVar1 = (*(float *)(param_1 + 0xc) / param_2) *
            (float)((double)CONCAT44(0x43300000,*(int *)(this_00 + 0x8c) - 10U ^ 0x80000000) -
                   4503601774854144.0) + 10.0;
    dVar2 = (double)fVar1;
    *(float *)(param_1 + 0xc) = fVar1;
    local_30 = (uint)local_30._1_3_;
    pTStack0000001c = param_1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x100,&stack0x0000001c,local_30);
    TranslucentBucketDB::linkBucketData2BucketArray
              (this_00,(SortInfo *)pTStack0000001c,(float)dVar2);
  }
  return;
}


