// Original: addDecal
// Cleaned: addDecal
// Address: 0x081E7360


/* dice::ref2::world::DecalEmitter::addDecal(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int)
    */

void __thiscall
dice::ref2::world::DecalEmitter::addDecal
          (DecalEmitter *this,Vec3 *param_1,Vec3 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  longdouble lVar12;
  float local_8c [3];
  undefined1 local_80 [4];
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  
  uVar6 = 0;
  piVar5 = *(int **)(this + 0x10);
  for (piVar4 = (int *)*piVar5; piVar4 != piVar5; piVar4 = (int *)*piVar4) {
    uVar6 = uVar6 + 1;
  }
  if (uVar6 < 0x80) {
    iVar9 = 3;
    puVar8 = local_80;
    do {
      iVar9 = iVar9 + -1;
      *(undefined4 *)(puVar8 + -0xc) = 0;
      *(undefined4 *)(puVar8 + -8) = 0;
      *(undefined4 *)(puVar8 + -4) = 0;
      puVar8[2] = 0xff;
      puVar8[1] = 0xff;
      *puVar8 = 0xff;
      *(undefined4 *)(puVar8 + 4) = 0;
      puVar8[3] = 0xff;
      *(undefined4 *)(puVar8 + 8) = 0;
      puVar8 = puVar8 + 0x18;
    } while (iVar9 != -1);
    iVar9 = *(int *)(this + 0x10);
    piVar5 = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::world::Decal>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if ((float *)(piVar5 + 2) != (float *)0x0) {
      pfVar10 = local_8c;
      pfVar11 = (float *)(piVar5 + 2);
      for (iVar7 = 0x1a; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar11 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        pfVar11 = pfVar11 + 1;
      }
    }
    *piVar5 = iVar9;
    piVar5[1] = *(int *)(iVar9 + 4);
    **(undefined4 **)(iVar9 + 4) = piVar5;
    *(int **)(iVar9 + 4) = piVar5;
    iVar9 = *(int *)(*(int *)(this + 0x10) + 4);
  }
  else {
    iVar9 = *piVar5;
  }
  *(int *)(iVar9 + 0x68) = param_3;
  local_6c = *(float *)(param_2 + 8) - *(float *)(param_2 + 4) * 0.0;
  local_68 = *(float *)param_2 * 0.0 - *(float *)(param_2 + 8) * 0.0;
  local_64 = *(float *)(param_2 + 4) * 0.0 - *(float *)param_2;
  local_8c[0] = *(float *)(param_2 + 4) * local_64 - *(float *)(param_2 + 8) * local_68;
  local_8c[1] = *(float *)(param_2 + 8) * local_6c - *(float *)param_2 * local_64;
  local_8c[2] = *(float *)param_2 * local_68 - *(float *)(param_2 + 4) * local_6c;
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  *(undefined4 *)(iVar9 + 0x18) = 0;
  *(float *)(iVar9 + 8) = local_8c[0] + fVar1 + local_6c;
  *(undefined4 *)(iVar9 + 0x1c) = 0;
  *(float *)(iVar9 + 0xc) = local_8c[1] + fVar2 + local_68;
  *(float *)(iVar9 + 0x10) = local_8c[2] + fVar3 + local_64;
  *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(iVar9 + 0x20) = (local_8c[0] + *(float *)param_1) - local_6c;
  *(float *)(iVar9 + 0x24) = (local_8c[1] + fVar1) - local_68;
  *(float *)(iVar9 + 0x28) = (local_8c[2] + fVar2) - local_64;
  *(undefined4 *)(iVar9 + 0x30) = 0;
  *(undefined4 *)(iVar9 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x2c) = 0xffffffff;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(iVar9 + 0x38) = (*(float *)param_1 - local_8c[0]) - local_6c;
  *(float *)(iVar9 + 0x3c) = (fVar1 - local_8c[1]) - local_68;
  *(float *)(iVar9 + 0x40) = (fVar2 - local_8c[2]) - local_64;
  *(undefined4 *)(iVar9 + 0x4c) = 0;
  *(undefined4 *)(iVar9 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x44) = 0xffffffff;
  local_7c = local_8c[0] + *(float *)param_1;
  local_78 = local_8c[1] + *(float *)(param_1 + 4);
  local_74 = local_8c[2] + *(float *)(param_1 + 8);
  local_6c = local_7c - local_6c;
  local_68 = local_78 - local_68;
  local_64 = local_74 - local_64;
  *(float *)(iVar9 + 0x50) = local_6c;
  *(float *)(iVar9 + 0x54) = local_68;
  *(float *)(iVar9 + 0x58) = local_64;
  *(undefined4 *)(iVar9 + 0x60) = 0x3f800000;
  *(undefined4 *)(iVar9 + 100) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
  lVar12 = (longdouble)io::System::getExactTime();
  *(float *)(iVar9 + 0x6c) = (float)lVar12;
  return;
}

