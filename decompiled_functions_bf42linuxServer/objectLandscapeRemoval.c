// Original: objectLandscapeRemoval
// Cleaned: objectLandscapeRemoval
// Address: 0x08602D70


/* dice::bf::ai::LocalMap::objectLandscapeRemoval(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::LocalMap::objectLandscapeRemoval(LocalMap *this,IObject *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x28))
                            (param_1,ref2::geom::IID_IGeometry,ref2::geom::IID_IGeometry);
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::geom::IID_ICollisionMesh),
     piVar4 != (int *)0x0)) {
    pfVar5 = (float *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    uVar6 = (**(code **)(*piVar4 + 0x20))(piVar4);
    iVar7 = (**(code **)(*piVar4 + 0x24))(piVar4);
    uVar10 = 0;
    iVar8 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    if (uVar6 != 0) {
      do {
        if (*(short *)(iVar7 + 6 + uVar10 * 8) != 99) {
          pfVar9 = (float *)((uint)*(ushort *)(iVar7 + uVar10 * 8) * 0x10 + iVar8);
          fVar1 = *pfVar9;
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          local_64 = pfVar5[8] * fVar3 + pfVar5[4] * fVar2 + *pfVar5 * fVar1 + pfVar5[0xc];
          local_28 = pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[9] * fVar3 + pfVar5[0xd];
          local_60 = fVar3 * pfVar5[10] + fVar2 * pfVar5[6] + fVar1 * pfVar5[2] + pfVar5[0xe];
          pfVar9 = (float *)((uint)*(ushort *)(iVar7 + 2 + uVar10 * 8) * 0x10 + iVar8);
          fVar1 = *pfVar9;
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          local_5c = *pfVar5 * fVar1 + pfVar5[4] * fVar2 + pfVar5[8] * fVar3 + pfVar5[0xc];
          local_38 = pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[9] * fVar3 + pfVar5[0xd];
          local_58 = fVar3 * pfVar5[10] + pfVar5[2] * fVar1 + fVar2 * pfVar5[6] + pfVar5[0xe];
          pfVar9 = (float *)((uint)*(ushort *)(iVar7 + 4 + uVar10 * 8) * 0x10 + iVar8);
          fVar1 = *pfVar9;
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          local_54 = pfVar5[8] * fVar3 + *pfVar5 * fVar1 + pfVar5[4] * fVar2 + pfVar5[0xc];
          local_48 = pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[9] * fVar3 + pfVar5[0xd];
          local_50 = pfVar5[2] * fVar1 + fVar2 * pfVar5[6] + fVar3 * pfVar5[10] + pfVar5[0xe];
          local_4c = local_54;
          local_44 = local_50;
          local_3c = local_5c;
          local_34 = local_58;
          local_2c = local_64;
          local_24 = local_60;
          (anonymous_namespace)::drawFilledTriangle<dice::bf::ai::CellMap>
                    ((Vec2 *)&local_64,(Vec2 *)&local_5c,(Vec2 *)&local_54,
                     (CellMap *)**(undefined4 **)(this + 0x3c),0);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar6);
    }
  }
  return;
}

