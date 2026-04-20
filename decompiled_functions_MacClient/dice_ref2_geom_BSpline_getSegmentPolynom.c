/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getSegmentPolynom
 * Entry: 00300124
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getSegmentPolynom(int, int) const */

void dice::ref2::geom::BSpline::getSegmentPolynom(int param_1,int param_2)

{
  int iVar1;
  int in_r5;
  uint *puVar2;
  int in_r6;
  uint local_20;
  
  iVar1 = *(int *)(param_2 + 0x10);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  puVar2 = (uint *)(iVar1 + (in_r6 + in_r5 * 3) * 0xc);
  *(undefined4 *)(param_1 + 8) = 0;
  if ((uint *)param_1 != puVar2) {
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (param_1,(ulonglong)*puVar2,
               (ulonglong)*puVar2 + ((ulonglong)puVar2[1] & 0x3fffffff) * 4,local_20);
  }
  return;
}


