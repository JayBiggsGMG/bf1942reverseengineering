// Original: TreeMeshTemplate
// Cleaned: TreeMeshTemplate
// Address: 0x083C34D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMeshTemplate::TreeMeshTemplate() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::TreeMeshTemplate(TreeMeshTemplate *this)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  TreeMeshTemplate *pTVar6;
  SwayerTemplate *this_00;
  int iVar7;
  float __x;
  uint uVar8;
  float local_34;
  float local_30;
  
  *(undefined ***)this = &PTR_addRef_086f57c8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f58b0;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f58cc;
  *(undefined4 *)(this + 0x10) = 1;
  uVar5 = std::
          __simple_alloc<std::_List_node<dice::ref2::geom::TreeMesh*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  iVar7 = 3;
  *(undefined4 *)(this + 0x14) = uVar5;
  *(undefined4 *)uVar5 = uVar5;
  *(int *)(*(int *)(this + 0x14) + 4) = *(int *)(this + 0x14);
  pTVar6 = this + 0x18;
  do {
    iVar7 = iVar7 + -1;
    *(undefined4 *)pTVar6 = 0;
    *(undefined4 *)(pTVar6 + 4) = 0;
    *(undefined4 *)(pTVar6 + 8) = 0;
    pTVar6 = pTVar6 + 0xc;
  } while (iVar7 != -1);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (TreeMeshTemplate)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x8c] = (TreeMeshTemplate)0x1;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xac] = (TreeMeshTemplate)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xb0) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xb4) = &DAT_0871273c;
  *(undefined4 *)(this + 0xb8) = 1;
  *(undefined4 *)(this + 0xbc) = 0x461c4000;
  *(undefined4 *)(this + 0xc0) = 0x461c4000;
  this[0xc4] = (TreeMeshTemplate)0x0;
  *(undefined4 *)(this + 200) = 0x80;
  *(undefined4 *)(this + 0xcc) = 0x80;
  *(undefined4 *)(this + 0xd0) = 8;
  *(undefined4 *)(this + 0xd4) = 0x3f800000;
  *(undefined4 *)(this + 0xd8) = 0x3f800000;
  *(undefined4 *)(this + 0xdc) = 0x3f800000;
  *(undefined4 *)(this + 0xe0) = 0x3f800000;
  *(undefined4 *)(this + 0xe4) = 0x3f800000;
  *(undefined4 *)(this + 0xe8) = 0x3f800000;
  *(undefined4 *)(this + 0xec) = 0x3f800000;
  *(undefined4 *)(this + 0xf0) = 0x3f800000;
  *(undefined4 *)(this + 0xf4) = 0x3f800000;
  *(undefined4 *)(this + 0xf8) = 0x3e99999a;
  *(undefined4 *)(this + 0x100) = 0x3e99999a;
  *(undefined4 *)(this + 0xfc) = 0x3e99999a;
  *(undefined4 *)(this + 0x104) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x108) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x114) = 0x3f800000;
  *(undefined4 *)(this + 0x110) = 0x41200000;
  this[0x118] = (TreeMeshTemplate)0x0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  this[0x12d] = (TreeMeshTemplate)0x0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  uVar8 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar8 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar8 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar8 = uVar1 + 0x80000001;
  if ((int)uVar8 < 0) {
    uVar8 = uVar1;
  }
  uVar2 = (uVar8 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar2 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar2 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = uVar1 + 0x80000001;
  if ((int)Rand < 0) {
    Rand = uVar1;
  }
  local_34 = 0.0;
  local_30 = 0.0;
  fVar3 = (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_0869d968;
  fVar4 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar3) || (__x = fVar3, fVar4 = _DAT_08665fac, fVar3 < _DAT_08665fac)) {
    __x = fVar4;
  }
  local_30 = sinf(__x);
  fVar4 = _DAT_08665fa8;
  if ((fVar3 <= _DAT_08665fa8) && (fVar4 = fVar3, fVar3 < _DAT_08665fac)) {
    fVar4 = _DAT_08665fac;
  }
  local_34 = cosf(fVar4);
  this_00 = operator_new(0x38);
  uVar8 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar8 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar8 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar8 = uVar1 + 0x80000001;
  if ((int)uVar8 < 0) {
    uVar8 = uVar1;
  }
  uVar2 = (uVar8 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar2 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
  iVar7 = ((int)uVar1 >> 0xf) + (uVar2 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = iVar7 + -0x7fffffff;
  if ((int)Rand < 0) {
    Rand = iVar7;
  }
  SwayerTemplate::SwayerTemplate
            (this_00,false,10.0,2.5,1.0,0.0,
             (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_08665fa0,1.0,0.2,
             (Vec2 *)&local_34);
  *(SwayerTemplate **)(this + 0x128) = this_00;
  return;
}

