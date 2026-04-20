// Original: sampleAndRender
// Cleaned: sampleAndRender
// Address: 0x08608400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::LocalMap::SamplingObjectBuffer::sampleAndRender(dice::bf::ai::CellMap*) */

void __thiscall
dice::bf::ai::LocalMap::SamplingObjectBuffer::sampleAndRender
          (SamplingObjectBuffer *this,CellMap *param_1)

{
  world *this_00;
  float fVar1;
  bool bVar2;
  char cVar3;
  IObject **ppIVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  undefined4 extraout_ECX;
  int *piVar11;
  float fVar12;
  int unaff_EBX;
  int *unaff_ESI;
  ushort in_FPUControlWord;
  ushort uVar13;
  longdouble lVar14;
  undefined4 uVar15;
  IObject **ppIVar16;
  IObject **ppIVar17;
  float local_d8;
  float local_d4;
  int *local_cc;
  int local_c0;
  int local_bc;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined1 local_90 [4];
  int *local_8c;
  float local_88;
  float local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_40;
  double local_3c;
  ushort local_2e;
  float local_2c;
  float local_28;
  float local_24;
  
  ppIVar4 = *(IObject ***)this;
  if (ppIVar4 != *(IObject ***)(this + 4)) {
    do {
      this_00 = (world *)*ppIVar4;
      uVar15 = 0;
      ppIVar16 = ppIVar4;
      ppIVar17 = ppIVar4;
      piVar5 = (int *)ref2::world::getCollisionMesh(this_00,(IObject *)0x0,ppIVar4);
      if (piVar5 == (int *)0x0) {
        return;
      }
      iVar6 = (**(code **)(*piVar5 + 0x14))(piVar5,uVar15,ppIVar16,ppIVar17);
      iVar7 = (**(code **)(*piVar5 + 0x10))(piVar5);
      if (iVar6 != 0) {
        (**(code **)(*piVar5 + 0xc))(piVar5,iVar6 + -1,iVar6,iVar6);
        unaff_ESI = piVar5;
      }
      piVar8 = (int *)(**(code **)(*piVar5 + 8))
                                (piVar5,ref2::geom::IID_IVectorCollider,unaff_EBX,unaff_EBX);
      if (piVar8 != (int *)0x0) {
        lVar14 = (longdouble)(**(code **)(*(int *)this_00 + 0x48))(this_00);
        fVar10 = (float)lVar14;
        pfVar9 = (float *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
        local_2c = *pfVar9;
        local_28 = pfVar9[1];
        local_24 = pfVar9[2];
        piVar11 = (int *)((int)ROUND(ROUND(local_2c - fVar10)) &
                         0xffffffffU - ((int)ROUND(ROUND(local_2c - fVar10)) >> 0x1f));
        local_bc = (int)ROUND(ROUND(local_2c + fVar10));
        if (MapPos::mSizeX <= local_bc) {
          local_bc = MapPos::mSizeX + -1;
        }
        fVar12 = (float)((int)ROUND(ROUND(local_24 - fVar10)) &
                        0xffffffffU - ((int)ROUND(ROUND(local_24 - fVar10)) >> 0x1f));
        local_2e = in_FPUControlWord & 0xf3ff | 0x800;
        local_40 = ROUND(local_24 + fVar10);
        local_3c = (double)local_40;
        local_c0 = (int)ROUND(local_40);
        if (MapPos::mSizeZ <= local_c0) {
          local_c0 = MapPos::mSizeZ + -1;
        }
        fVar1 = local_28 + fVar10;
        local_58 = fVar10 * _DAT_0867926c;
        local_5c = 0;
        local_54 = 0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        for (; (int)fVar12 < local_c0; fVar12 = (float)((int)fVar12 + 1)) {
          if ((int)piVar11 < local_bc) {
            local_cc = piVar11;
LAB_086086fd:
            bVar2 = true;
            local_d4 = _DAT_08674bac;
            fVar10 = _DAT_08674bac;
            do {
              unaff_ESI = (int *)((float)(int)local_cc + local_d4);
              local_d8 = fVar10;
              do {
                local_84 = (float)(int)fVar12 + local_d8;
                unaff_EBX = *piVar8;
                local_8c = unaff_ESI;
                local_88 = fVar1;
                uVar15 = (**(code **)(*(int *)this_00 + 0x40))
                                   (this_00,&local_5c,&local_5c,&local_8c,&local_5c,&local_6c,
                                    &local_7c,local_98,local_94,local_90,0,fVar10);
                cVar3 = (**(code **)(unaff_EBX + 0xc))(piVar8,0,uVar15);
                if (cVar3 != '\x01') {
                  bVar2 = false;
                  break;
                }
                local_d8 = local_d8 + _DAT_086648e8;
                uVar13 = (ushort)(1.0 < local_d8) << 8 | (ushort)NAN(local_d8) << 10 |
                         (ushort)(local_d8 == 1.0) << 0xe;
                fVar10 = (float)(uint)uVar13;
              } while ((char)(uVar13 >> 8) == '\0');
              local_d4 = _DAT_086648e8 + local_d4;
              if (!bVar2) goto LAB_08608856;
              if (1.0 <= local_d4) goto LAB_0860881e;
              fVar10 = 0.25;
            } while( true );
          }
LAB_08608875:
        }
      }
      if (iVar6 != 0) {
        (**(code **)(*piVar5 + 0xc))(piVar5,iVar7,unaff_ESI,unaff_ESI);
        unaff_EBX = iVar7;
      }
      ppIVar4 = ppIVar4 + 1;
    } while (ppIVar4 != *(IObject ***)(this + 4));
  }
  return;
LAB_0860881e:
  local_8c = local_cc;
  local_88 = 0.0;
  local_84 = fVar12;
  (**(code **)(*(int *)param_1 + 8))(param_1,&local_8c,0,extraout_ECX);
LAB_08608856:
  local_cc = (int *)((int)local_cc + 1);
  if (local_bc <= (int)local_cc) goto LAB_08608875;
  goto LAB_086086fd;
}

