// Original: getCollidingFaces
// Cleaned: getCollidingFaces
// Address: 0x0838EBB0


/* dice::ref2::geom::BspNode::getCollidingFaces() const */

undefined1 __thiscall dice::ref2::geom::BspNode::getCollidingFaces(BspNode *this)

{
  undefined4 *puVar1;
  vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
  *pvVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined1 local_41;
  float *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar4 = *(uint *)this;
  if (uVar4 == 0) {
    local_41 = 0;
    bVar5 = (*(float *)(this + 0x1c) * (Bsp::m_argPosition[2] - *(float *)(this + 0x10)) +
             *(float *)(this + 0x18) * (Bsp::m_argPosition[1] - *(float *)(this + 0xc)) +
             (*Bsp::m_argPosition - *(float *)(this + 8)) * *(float *)(this + 0x14) < 0.0) + 1;
    local_3c = *Bsp::m_argPositionAndDirection - *(float *)(this + 8);
    local_38 = Bsp::m_argPositionAndDirection[1] - *(float *)(this + 0xc);
    local_34 = Bsp::m_argPositionAndDirection[2] - *(float *)(this + 0x10);
    bVar6 = 3;
    if (bVar5 == (byte)((*(float *)(this + 0x1c) * local_34 +
                         *(float *)(this + 0x18) * local_38 + local_3c * *(float *)(this + 0x14) <
                        0.0) + 1U)) {
      bVar6 = bVar5;
    }
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    if (((bVar6 & 1) != 0) && (*(BspNode **)(this + 0x20) != (BspNode *)0x0)) {
      local_41 = getCollidingFaces(*(BspNode **)(this + 0x20));
    }
    if (((bVar6 & 2) != 0) && (*(BspNode **)(this + 0x24) != (BspNode *)0x0)) {
      local_41 = getCollidingFaces(*(BspNode **)(this + 0x24));
    }
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      do {
        local_40 = *(float **)(*(int *)(this + 4) + uVar7 * 4);
        if (local_40[3] != globalCheckCounter) {
          local_40[3] = globalCheckCounter;
          pvVar2 = Bsp::m_argFaces;
          if ((float)Bsp::m_argDirection._8_4_ * local_40[2] +
              (float)Bsp::m_argDirection._4_4_ * local_40[1] +
              (float)Bsp::m_argDirection._0_4_ * *local_40 < 0.0) {
            puVar1 = *(undefined4 **)(Bsp::m_argFaces + 4);
            if (puVar1 == *(undefined4 **)(Bsp::m_argFaces + 8)) {
              std::
              vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
              ::_M_insert_aux(Bsp::m_argFaces,puVar1,&local_40,puVar1);
            }
            else {
              iVar3 = 0;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = local_40;
                iVar3 = *(int *)(pvVar2 + 4);
              }
              *(int *)(pvVar2 + 4) = iVar3 + 4;
            }
          }
          uVar4 = *(uint *)this;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    local_41 = 1;
  }
  return local_41;
}

