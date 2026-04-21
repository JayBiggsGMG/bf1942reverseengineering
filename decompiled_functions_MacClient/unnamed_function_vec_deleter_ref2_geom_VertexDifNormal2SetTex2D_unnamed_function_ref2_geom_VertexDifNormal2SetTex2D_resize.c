/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>::resize
 * Entry: 00874e70
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> >::resize(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
::resize(__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
         *this,ulong param_1)

{
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(uint *)(this + 4) < param_1) {
    local_24 = 0xff;
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
    local_23 = 0xff;
    local_22 = 0xff;
    local_21 = 0xff;
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    _memset(&local_3c,0,0x2c);
    local_40 = (uint)local_40._1_3_;
    append(this,(longlong)(int)param_1 - (ulonglong)*(uint *)(this + 4),&local_3c,local_40);
  }
  else if (param_1 < *(uint *)(this + 4)) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


