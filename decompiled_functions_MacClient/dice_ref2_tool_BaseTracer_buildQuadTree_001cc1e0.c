/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::buildQuadTree
 * Entry: 001cc1e0
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::buildQuadTree(std::vector<dice::ref2::tool::BaseTracer::Object*,
   std::allocator<dice::ref2::tool::BaseTracer::Object*> > const&,
   dice::ref2::tool::BaseTracer::QuadNode&, int) */

void __thiscall
dice::ref2::tool::BaseTracer::buildQuadTree
          (BaseTracer *this,vector *param_1,QuadNode *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  uint local_110;
  uint local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  BoundingBox::initWithLocalBoundingBox((BoundingBox *)(param_2 + 0x24),(LocalBoundingBox *)param_2)
  ;
  local_4c = *(float *)(param_2 + 8) + *(float *)(param_2 + 0x14);
  local_50 = *(float *)(param_2 + 4) + *(float *)(param_2 + 0x10);
  local_54 = *(float *)param_2 + *(float *)(param_2 + 0xc);
  VectorTraits3<float>::clip(&local_54);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60,0.5);
  local_f0 = local_60;
  *(undefined4 *)(param_2 + 0x84) = local_60;
  *(undefined4 *)(param_2 + 0x88) = local_5c;
  *(undefined4 *)(param_2 + 0x8c) = local_58;
  local_ec = local_5c;
  local_e8 = local_58;
  if (param_2[0x20] != (QuadNode)0x0) {
    LocalBoundingBox::calcRadius();
  }
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0x1c);
  if ((*(uint *)(param_1 + 4) < 0x11) || (10 < param_3)) {
    if ((vector *)(param_2 + 0x98) != param_1) {
      local_10c = (uint)local_10c._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
                (param_2 + 0x98,(ulonglong)*(uint *)param_1,
                 (ulonglong)*(uint *)param_1 + ((ulonglong)*(uint *)(param_1 + 4) & 0x3fffffff) * 4,
                 local_10c);
    }
  }
  else {
    local_cc = 0.5;
    local_c8 = 0.0;
    local_c4 = 0.5;
    local_d8 = *(float *)(param_2 + 0xc) - *(float *)param_2;
    local_d4 = *(float *)(param_2 + 0x10) - *(float *)(param_2 + 4);
    local_d0 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 8);
    local_48 = local_d8;
    local_44 = local_d4;
    local_40 = local_d0;
    componentWiseMult<float,dice::ref2::VectorTraits3<float>>((ref2 *)&local_e4,&local_d8,&local_cc)
    ;
    local_108 = local_e4;
    local_104 = local_e0;
    local_100 = local_dc;
    uVar5 = ___cxa_vec_new(4,0xa4,4,QuadNode::QuadNode,QuadNode::~QuadNode);
    *(undefined4 *)(param_2 + 0x94) = uVar5;
    local_b4 = 0.0;
    local_b0 = 0.0;
    local_ac = 0.0;
    componentWiseMult<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_c0,&local_108,&local_b4);
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    pfVar3 = *(float **)(param_2 + 0x94);
    *pfVar3 = *(float *)param_2 + local_c0;
    pfVar3[1] = fVar1 + local_bc;
    pfVar3[2] = fVar2 + local_b8;
    pfVar3 = *(float **)(param_2 + 0x94);
    pfVar3[3] = *pfVar3 + local_108;
    pfVar3[4] = pfVar3[1] + local_104;
    pfVar3[5] = pfVar3[2] + local_100;
    local_9c = 1.0;
    local_98 = 0.0;
    local_94 = 0.0;
    componentWiseMult<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_a8,&local_108,&local_9c);
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    iVar4 = *(int *)(param_2 + 0x94);
    *(float *)(iVar4 + 0xa4) = *(float *)param_2 + local_a8;
    *(float *)(iVar4 + 0xa8) = fVar1 + local_a4;
    *(float *)(iVar4 + 0xac) = fVar2 + local_a0;
    iVar4 = *(int *)(param_2 + 0x94);
    *(float *)(iVar4 + 0xb0) = *(float *)(iVar4 + 0xa4) + local_108;
    *(float *)(iVar4 + 0xb4) = *(float *)(iVar4 + 0xa8) + local_104;
    *(float *)(iVar4 + 0xb8) = *(float *)(iVar4 + 0xac) + local_100;
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 1.0;
    componentWiseMult<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_90,&local_108,&local_84);
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    iVar4 = *(int *)(param_2 + 0x94);
    *(float *)(iVar4 + 0x148) = *(float *)param_2 + local_90;
    *(float *)(iVar4 + 0x14c) = fVar1 + local_8c;
    *(float *)(iVar4 + 0x150) = fVar2 + local_88;
    iVar4 = *(int *)(param_2 + 0x94);
    *(float *)(iVar4 + 0x154) = *(float *)(iVar4 + 0x148) + local_108;
    *(float *)(iVar4 + 0x158) = *(float *)(iVar4 + 0x14c) + local_104;
    *(float *)(iVar4 + 0x15c) = *(float *)(iVar4 + 0x150) + local_100;
    local_6c = 1.0;
    local_68 = 0.0;
    local_64 = 1.0;
    componentWiseMult<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_78,&local_108,&local_6c);
    lVar9 = 0;
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    iVar4 = *(int *)(param_2 + 0x94);
    uVar8 = 0;
    *(float *)(iVar4 + 0x1ec) = *(float *)param_2 + local_78;
    *(float *)(iVar4 + 0x1f0) = fVar1 + local_74;
    *(float *)(iVar4 + 500) = fVar2 + local_70;
    iVar4 = *(int *)(param_2 + 0x94);
    *(float *)(iVar4 + 0x1f8) = *(float *)(iVar4 + 0x1ec) + local_108;
    *(float *)(iVar4 + 0x1fc) = *(float *)(iVar4 + 0x1f0) + local_104;
    *(float *)(iVar4 + 0x200) = *(float *)(iVar4 + 500) + local_100;
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0xa8) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0xb4) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x14c) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x158) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x1f0) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x1fc) = *(undefined4 *)(param_2 + 0x10);
    do {
      local_fc = 0;
      piVar7 = *(int **)param_1;
      local_f8 = 0;
      local_f4 = 0;
      for (; piVar7 != (int *)(*(int *)param_1 + *(int *)(param_1 + 4) * 4); piVar7 = piVar7 + 1) {
        iVar4 = *piVar7;
        cVar6 = isInside((double)*(float *)(iVar4 + 0x5c),
                         (ulonglong)*(uint *)(param_2 + 0x94) + lVar9,*(undefined4 *)(iVar4 + 0x50),
                         *(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(iVar4 + 0x58));
        if (cVar6 != '\0') {
          local_110 = local_110 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_fc,piVar7,local_110);
        }
      }
      buildQuadTree(this,(vector *)&local_fc,(QuadNode *)(*(int *)(param_2 + 0x94) + (int)lVar9),
                    param_3 + 1);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_fc);
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 0xa4;
    } while (uVar8 < 4);
  }
  return;
}


