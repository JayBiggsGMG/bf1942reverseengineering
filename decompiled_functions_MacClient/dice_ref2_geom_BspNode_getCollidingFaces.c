/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BspNode::getCollidingFaces
 * Entry: 002ffadc
 * Naming: semantic
 */


/* dice::ref2::geom::BspNode::getCollidingFaces() const */

undefined8 __thiscall dice::ref2::geom::BspNode::getCollidingFaces(BspNode *this)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  double dVar7;
  uint local_70;
  float *local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  uVar1 = *(uint *)this;
  if (uVar1 == 0) {
    uVar3 = 0;
    local_64 = Bsp::m_argPosition[1] - *(float *)(this + 0xc);
    local_68 = *Bsp::m_argPosition - *(float *)(this + 8);
    local_60 = Bsp::m_argPosition[2] - *(float *)(this + 0x10);
    local_50 = *Bsp::m_argPositionAndDirection - *(float *)(this + 8);
    local_4c = Bsp::m_argPositionAndDirection[1] - *(float *)(this + 0xc);
    local_48 = Bsp::m_argPositionAndDirection[2] - *(float *)(this + 0x10);
    uVar2 = 2 - ((ulonglong)
                 (LZCOUNT(((uint)(byte)((local_60 * *(float *)(this + 0x1c) +
                                         local_68 * *(float *)(this + 0x14) +
                                         local_64 * *(float *)(this + 0x18) < 0.0) << 3) << 0x1c) >>
                          0x1f) << 0x20) >> 0x25);
    uVar5 = 3;
    if ((int)uVar2 ==
        2 - ((uint)LZCOUNT(((uint)(byte)((local_48 * *(float *)(this + 0x1c) +
                                          local_50 * *(float *)(this + 0x14) +
                                          local_4c * *(float *)(this + 0x18) < 0.0) << 3) << 0x1c)
                           >> 0x1f) >> 5)) {
      uVar5 = uVar2;
    }
    local_5c = local_68;
    local_58 = local_64;
    local_54 = local_60;
    local_44 = local_50;
    local_40 = local_4c;
    local_3c = local_48;
    if (((uVar5 & 1) != 0) && (*(BspNode **)(this + 0x20) != (BspNode *)0x0)) {
      uVar3 = getCollidingFaces(*(BspNode **)(this + 0x20));
    }
    if (((uVar5 & 2) != 0) && (*(BspNode **)(this + 0x24) != (BspNode *)0x0)) {
      uVar3 = getCollidingFaces(*(BspNode **)(this + 0x24));
    }
  }
  else {
    puVar6 = *(undefined4 **)(this + 4);
    dVar7 = 0.0;
    for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      local_6c = (float *)*puVar6;
      if ((local_6c[3] != DAT_009c3c08) &&
         (local_6c[3] = DAT_009c3c08,
         (double)(local_6c[2] * DAT_009c3bf8 +
                 *local_6c * Bsp::m_argDirection + local_6c[1] * DAT_009c3bf4) < dVar7)) {
        local_70 = local_70 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (Bsp::m_argFaces,&local_6c,local_70);
      }
      puVar6 = puVar6 + 1;
    }
    uVar3 = 1;
  }
  return uVar3;
}


