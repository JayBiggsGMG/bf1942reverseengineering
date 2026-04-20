/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObject::renderLines
 * Entry: 000cad88
 * Naming: semantic
 */


/* dice::ref2::world::AreaObject::renderLines() */

void __thiscall dice::ref2::world::AreaObject::renderLines(AreaObject *this)

{
  LineRenderer *pLVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (m_render != '\0') {
    if (*(int *)(this + 0x150) == 0) {
      pLVar1 = operator_new(0x10);
      if (pLVar1 != (LineRenderer *)0x0) {
        rend::LineRenderer::LineRenderer(pLVar1,100,1);
      }
      *(LineRenderer **)(this + 0x150) = pLVar1;
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    if (*(int *)(*(int *)(this + 0x10c) + 0x194) != 0) {
      local_2c = local_2c & 0xffffff;
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::reallocate_copy
                (&local_28,*(int *)(*(int *)(this + 0x10c) + 0x194),local_2c);
    }
    iVar4 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(*(int *)(this + 0x10c) + 0x194); uVar3 = uVar3 + 1) {
      pfVar2 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      local_18 = pfVar2[1];
      local_1c = *pfVar2 + *(float *)(*(int *)(*(int *)(this + 0x10c) + 400) + iVar4);
      local_14 = pfVar2[2] + *(float *)(*(int *)(*(int *)(this + 0x10c) + 400) + iVar4 + 4);
      local_30 = local_30 & 0xffffff;
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                (&local_28,&local_1c,local_30);
      iVar4 = iVar4 + 8;
    }
    rend::LineRenderer::draw(*(LineRenderer **)(this + 0x150),(vector *)&local_28,0xffff00);
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_28);
  }
  return;
}


