/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::addDecal
 * Entry: 00086cc4
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::addDecal(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int)
    */

void __thiscall
dice::ref2::world::DecalEmitter::addDecal
          (DecalEmitter *this,Vec3 *param_1,Vec3 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  double dVar16;
  undefined1 auStack_b0 [4];
  DecalEmitter *local_ac;
  float local_a8 [24];
  float afStack_48 [18];
  
  if (*(uint *)(this + 0x10) < 0x80) {
    pfVar15 = local_a8;
    do {
      *pfVar15 = 0.0;
      pfVar15[1] = 0.0;
      pfVar15[2] = 0.0;
      *(undefined1 *)(pfVar15 + 3) = 0xff;
      *(undefined1 *)((int)pfVar15 + 0xd) = 0xff;
      *(undefined1 *)((int)pfVar15 + 0xe) = 0xff;
      *(undefined1 *)((int)pfVar15 + 0xf) = 0xff;
      pfVar15[4] = 0.0;
      pfVar15[5] = 0.0;
      pfVar15 = pfVar15 + 6;
    } while (pfVar15 != afStack_48);
    local_ac = this + 0x14;
    std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::insert
              (auStack_b0,(longlong)(int)this + 0x10,&local_ac,local_a8);
    iVar7 = *(int *)(this + 0x14);
  }
  else {
    iVar7 = *(int *)(this + 0x18);
  }
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)param_2;
  fVar11 = fVar3 * 0.0 - fVar1 * 0.0;
  fVar4 = *(float *)param_1;
  fVar13 = fVar1 * 1.0 - fVar2 * 0.0;
  fVar5 = *(float *)(param_1 + 4);
  fVar12 = fVar2 * 0.0 - fVar3 * 1.0;
  fVar6 = *(float *)(param_1 + 8);
  *(int *)(iVar7 + 0x68) = param_3;
  fVar8 = fVar2 * fVar12 - fVar1 * fVar11;
  fVar9 = fVar3 * fVar11 - fVar2 * fVar13;
  fVar2 = fVar4 + fVar8;
  fVar1 = fVar1 * fVar13 - fVar3 * fVar12;
  fVar14 = fVar6 + fVar9;
  fVar10 = fVar5 + fVar1;
  *(float *)(iVar7 + 8) = fVar2 + fVar13;
  fVar2 = fVar2 - fVar13;
  *(float *)(iVar7 + 0xc) = fVar10 + fVar11;
  fVar10 = fVar10 - fVar11;
  fVar3 = fVar14 - fVar12;
  *(float *)(iVar7 + 0x10) = fVar14 + fVar12;
  *(float *)(iVar7 + 0x18) = 0.0;
  *(float *)(iVar7 + 0x1c) = 0.0;
  *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
  *(float *)(iVar7 + 0x20) = fVar2;
  *(float *)(iVar7 + 0x24) = fVar10;
  *(float *)(iVar7 + 0x28) = fVar3;
  *(float *)(iVar7 + 0x30) = 0.0;
  *(float *)(iVar7 + 0x34) = 1.0;
  *(undefined4 *)(iVar7 + 0x2c) = 0xffffffff;
  *(float *)(iVar7 + 0x38) = (fVar4 - fVar8) - fVar13;
  *(float *)(iVar7 + 0x3c) = (fVar5 - fVar1) - fVar11;
  *(float *)(iVar7 + 0x40) = (fVar6 - fVar9) - fVar12;
  *(float *)(iVar7 + 0x48) = 1.0;
  *(float *)(iVar7 + 0x4c) = 0.0;
  *(undefined4 *)(iVar7 + 0x44) = 0xffffffff;
  *(float *)(iVar7 + 0x50) = fVar2;
  *(float *)(iVar7 + 0x54) = fVar10;
  *(float *)(iVar7 + 0x58) = fVar3;
  *(float *)(iVar7 + 0x60) = 1.0;
  *(float *)(iVar7 + 100) = 1.0;
  *(undefined4 *)(iVar7 + 0x5c) = 0xffffffff;
  dVar16 = (double)io::System::getExactTime();
  *(float *)(iVar7 + 0x6c) = (float)dVar16;
  return;
}


