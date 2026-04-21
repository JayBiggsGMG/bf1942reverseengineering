// Original: updateAnimations
// Cleaned: updateAnimations
// Address: 0x0826D0F0


/* dice::ref2::world::AnimatedBundle::updateAnimations(float) */

void dice::ref2::world::AnimatedBundle::updateAnimations(float param_1)

{
  float fVar1;
  PhysicsEngine *this;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ostream *poVar8;
  int *piVar9;
  float *pfVar10;
  allocator *paVar11;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  byte bVar12;
  int *piVar13;
  longdouble lVar14;
  longdouble lVar15;
  undefined1 *puVar16;
  BaseMatrix4<float> *pBVar17;
  int local_188;
  uint local_17c;
  int local_178;
  float local_170;
  BaseMatrix4<float> local_14c [16];
  ostream local_13c [48];
  BaseMatrix4<float> local_10c [176];
  int local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_3c [4];
  allocator local_2c [28];
  
  paVar11 = (allocator *)0x0;
  bVar12 = 0;
  iVar7 = *(int *)((int)param_1 + 0x4c);
  fVar1 = *(float *)(iVar7 + 0x174);
  if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
     (fVar1 = *(float *)(iVar7 + 0x178),
     (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
    bVar12 = 1;
  }
  if (((bVar12 ^ 1) != 0) && (*(int *)((int)param_1 + 0x50) != 0)) {
    paVar11 = (allocator *)0x1;
  }
  if ((char)paVar11 != '\0') {
    local_170 = 0.0;
    this = *(PhysicsEngine **)(*(int *)((int)param_1 + 0x50) + 0x60);
    if (this != (PhysicsEngine *)0x0) {
      iVar5 = (**(code **)(*(int *)this + 0x10))(this);
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))(*(int **)(iVar5 + 0x4c));
      if (iVar5 == CID_EngineTemplate) {
        lVar14 = (longdouble)PhysicsEngine::getCurrentRatio(this);
        pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x6c))(param_1);
        lVar15 = (longdouble)PhysicsEngine::getCurrentDifferentialRPM(this,*pfVar10);
        local_170 = (float)(lVar15 * (longdouble)(float)lVar14);
      }
    }
    uVar4 = geom::IID_IAnimatedMesh;
    uVar3 = geom::IID_IGeometry;
    *(float *)((int)param_1 + 0x154) =
         local_170 * *(float *)(iVar7 + 0x174) + *(float *)((int)param_1 + 0x154);
    *(float *)((int)param_1 + 0x158) =
         local_170 * *(float *)(iVar7 + 0x178) + *(float *)((int)param_1 + 0x158);
    piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1,uVar3,uVar4,bVar12 ^ 1);
    paVar11 = extraout_ECX;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x10))(piVar6,(int)param_1 + 0x124,piVar6,piVar6);
      paVar11 = extraout_ECX_00;
    }
  }
  iVar5 = *(int *)((int)param_1 + 0x114);
  if (iVar5 != 0) {
    if (*(int *)((int)param_1 + 0x10c) != 0) {
      anim::AnimationStateMachineInstance::updateAnimations
                (*(AnimationStateMachineInstance **)((int)param_1 + 0x10c),
                 *(Skeleton **)((int)param_1 + 0x114),0,-1);
      iVar5 = *(int *)((int)param_1 + 0x114);
      paVar11 = (allocator *)param_1;
    }
    if (*(int *)(iVar5 + 4) != 0) {
      paVar11 = *(allocator **)(iVar7 + 0x164);
      if (*(int *)(iVar5 + 4) == *(int *)(iVar7 + 0x168) - (int)*(allocator **)(iVar7 + 0x164) >> 5)
      {
        piVar6 = (int *)0x0;
        if (param_1 != 0.0) {
          piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,0,0);
        }
        piVar6 = (int *)(**(code **)(*piVar6 + 0x7c))(piVar6);
        local_178 = 0;
        local_17c = 0;
        if (piVar6 == (int *)0x0) {
          iVar5 = *(int *)(iVar7 + 0x164);
        }
        else {
          local_188 = 0;
          do {
            if (local_178 == *(int *)(local_17c * 0x20 + *(int *)(iVar7 + 0x164))) {
              piVar9 = (int *)(**(code **)(*piVar6 + 0x74))(piVar6);
              piVar13 = local_5c;
              for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
                *piVar13 = *piVar9;
                piVar9 = piVar9 + 1;
                piVar13 = piVar13 + 1;
              }
              local_5c[0] = 0x3f800000;
              local_5c[1] = 0;
              local_5c[2] = 0;
              local_4c = 0;
              local_48 = 0x3f800000;
              local_44 = 0;
              local_3c[0] = 0;
              local_3c[1] = 0;
              local_3c[2] = 0x3f800000;
              piVar9 = local_5c;
              piVar13 = (int *)(local_188 + **(int **)((int)param_1 + 0x114) + 8);
              for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
                *piVar13 = *piVar9;
                piVar9 = piVar9 + 1;
                piVar13 = piVar13 + 1;
              }
              local_188 = local_188 + 0xe8;
              local_17c = local_17c + 1;
              iVar5 = *(int *)(iVar7 + 0x164);
              if ((uint)(*(int *)(iVar7 + 0x168) - iVar5 >> 5) <= local_17c) goto LAB_0826d435;
            }
            piVar6 = (int *)piVar6[0x15];
            local_178 = local_178 + 1;
          } while (piVar6 != (int *)0x0);
          iVar5 = *(int *)(iVar7 + 0x164);
        }
LAB_0826d435:
        paVar11 = (allocator *)(iVar7 + 0x164);
        if (local_17c != *(int *)(iVar7 + 0x168) - iVar5 >> 5) {
          std::string::string((string *)local_5c,"",(allocator *)&local_4c);
          paVar11 = local_2c;
          puVar16 = &DAT_08663f96;
          std::string::string((string *)local_3c,"",paVar11);
          Debug::Debug((Debug *)local_14c,4,(string *)local_3c,0,(string *)local_5c,puVar16,paVar11,
                       iVar5);
          poVar8 = std::operator<<(local_13c,"updateAnimations:");
          if (((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 8) == 0)) {
            poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_17c);
          }
          else {
            poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_17c);
          }
          poVar8 = std::operator<<(poVar8,"!=");
          std::ostream::operator<<(poVar8,*(int *)(iVar7 + 0x168) - *(int *)(iVar7 + 0x164) >> 5);
          Debug::~Debug((Debug *)local_14c);
          LOCK();
          piVar6 = (int *)(local_3c[0] + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          paVar11 = (allocator *)(local_5c[0] + -0xc);
          LOCK();
          piVar6 = (int *)(local_5c[0] + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy(paVar11);
            paVar11 = extraout_ECX_01;
          }
        }
      }
    }
    if (*(char *)(iVar7 + 400) == '\0') {
      anim::Skeleton::transform(*(Skeleton **)((int)param_1 + 0x114),(Mat4 *)0x0,-1);
    }
    else {
      pBVar17 = local_14c;
      BaseMatrix4<float>::mult
                (pBVar17,(BaseMatrix4 *)(**(int **)((int)param_1 + 0x114) + 0xf0),
                 (BaseMatrix4 *)(**(int **)((int)param_1 + 0x114) + 8));
      BaseMatrix4<float>::mult(local_10c,(BaseMatrix4 *)rotateToRef2Axis,(BaseMatrix4 *)pBVar17);
      (**(code **)(*(int *)param_1 + 0x78))(param_1,local_10c,pBVar17,paVar11);
      (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    }
    iVar7 = *(int *)((int)param_1 + 0x118);
    iVar5 = *(int *)((int)param_1 + 0x11c);
    if (iVar7 != iVar5) {
      do {
        uVar2 = *(uint *)(*(int *)(iVar7 + 4) + 4);
        if (((uVar2 & 2) != 0) && ((uVar2 & 1) == 0)) {
          piVar6 = *(int **)((int)param_1 + 0x114);
          BaseMatrix4<float>::mult
                    (local_10c,(BaseMatrix4 *)(*piVar6 + 8 + *(int *)(iVar7 + 8) * 0xe8),
                     (BaseMatrix4 *)rotateToRef2Axis);
          pBVar17 = local_10c;
          BaseMatrix4<float>::mult
                    (local_14c,(BaseMatrix4 *)rotateToRef2Axis,(BaseMatrix4 *)local_10c);
          (**(code **)(**(int **)(iVar7 + 4) + 0x78))(*(int **)(iVar7 + 4),local_14c,pBVar17,piVar6)
          ;
          (**(code **)(**(int **)(iVar7 + 4) + 0x5c))(*(int **)(iVar7 + 4));
          iVar5 = *(int *)((int)param_1 + 0x11c);
        }
        iVar7 = iVar7 + 0xc;
      } while (iVar7 != iVar5);
    }
  }
  return;
}

