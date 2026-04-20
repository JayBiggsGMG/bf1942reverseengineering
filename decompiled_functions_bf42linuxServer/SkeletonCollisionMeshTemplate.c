// Original: SkeletonCollisionMeshTemplate
// Cleaned: SkeletonCollisionMeshTemplate
// Address: 0x083B6310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SkeletonCollisionMeshTemplate::SkeletonCollisionMeshTemplate() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::SkeletonCollisionMeshTemplate
          (SkeletonCollisionMeshTemplate *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined ***)this = &PTR_addRef_086f4c48;
  *(undefined4 *)(this + 8) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined1 **)(this + 0xc) = &DAT_0871273c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (SkeletonCollisionMeshTemplate)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x30] = (SkeletonCollisionMeshTemplate)0x1;
  *(undefined4 *)(this + 0x3c) = 0x11;
  puVar4 = operator_new__(0x110);
  iVar7 = 0x10;
  puVar5 = puVar4;
  do {
    iVar7 = iVar7 + -1;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5 = puVar5 + 4;
  } while (iVar7 != -1);
  *(undefined4 **)(this + 0x38) = puVar4;
  *puVar4 = 0;
  puVar4[1] = 0xbf800000;
  uVar2 = _DAT_0869da2c;
  puVar4[2] = 0;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x10) = uVar2;
  *(undefined4 *)(iVar7 + 0x14) = 0xbf19999a;
  *(undefined4 *)(iVar7 + 0x18) = uVar2;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x20) = uVar2;
  *(undefined4 *)(iVar7 + 0x24) = 0xbf19999a;
  *(undefined4 *)(iVar7 + 0x28) = 0x3e4ccccd;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x30) = 0x3e4ccccd;
  *(undefined4 *)(iVar7 + 0x34) = 0xbf19999a;
  *(undefined4 *)(iVar7 + 0x38) = 0x3e4ccccd;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x40) = 0x3e4ccccd;
  *(undefined4 *)(iVar7 + 0x44) = 0xbf19999a;
  *(undefined4 *)(iVar7 + 0x48) = uVar2;
  uVar3 = _DAT_0869da30;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x50) = uVar2;
  *(undefined4 *)(iVar7 + 0x54) = 0;
  *(undefined4 *)(iVar7 + 0x58) = uVar3;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x60) = uVar3;
  *(undefined4 *)(iVar7 + 100) = 0;
  *(undefined4 *)(iVar7 + 0x68) = uVar2;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x70) = uVar3;
  *(undefined4 *)(iVar7 + 0x74) = 0;
  *(undefined4 *)(iVar7 + 0x78) = 0x3e4ccccd;
  uVar1 = _DAT_08679270;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x80) = uVar2;
  *(undefined4 *)(iVar7 + 0x84) = 0;
  *(undefined4 *)(iVar7 + 0x88) = uVar1;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x90) = 0x3e4ccccd;
  *(undefined4 *)(iVar7 + 0x94) = 0;
  *(undefined4 *)(iVar7 + 0x98) = uVar1;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0xa0) = uVar1;
  *(undefined4 *)(iVar7 + 0xa4) = 0;
  *(undefined4 *)(iVar7 + 0xa8) = 0x3e4ccccd;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0xb0) = uVar1;
  *(undefined4 *)(iVar7 + 0xb4) = 0;
  *(undefined4 *)(iVar7 + 0xb8) = uVar2;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0xc0) = 0x3e4ccccd;
  *(undefined4 *)(iVar7 + 0xc4) = 0;
  *(undefined4 *)(iVar7 + 200) = uVar3;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0xd0) = 0;
  *(undefined4 *)(iVar7 + 0xd4) = 0x3f4ccccd;
  *(undefined4 *)(iVar7 + 0xd8) = uVar3;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0xe0) = 0;
  *(undefined4 *)(iVar7 + 0xe4) = 0x3f4ccccd;
  *(undefined4 *)(iVar7 + 0xe8) = uVar1;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0xf0) = uVar1;
  *(undefined4 *)(iVar7 + 0xf4) = 0x3f4ccccd;
  *(undefined4 *)(iVar7 + 0xf8) = 0;
  iVar7 = *(int *)(this + 0x38);
  *(undefined4 *)(iVar7 + 0x100) = uVar3;
  *(undefined4 *)(iVar7 + 0x104) = 0x3f4ccccd;
  *(undefined4 *)(iVar7 + 0x108) = 0;
  uVar6 = 0;
  if (*(int *)(this + 0x3c) != 0) {
    do {
      iVar7 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      *(undefined2 *)(*(int *)(this + 0x38) + 0xc + iVar7) = 0x29;
    } while (uVar6 < *(uint *)(this + 0x3c));
  }
  computeBoundingValues(this);
  return;
}

