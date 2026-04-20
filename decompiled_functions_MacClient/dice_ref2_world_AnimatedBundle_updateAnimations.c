/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::updateAnimations
 * Entry: 000c6938
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::updateAnimations(float) */

void dice::ref2::world::AnimatedBundle::updateAnimations(float param_1)

{
  PhysicsEngine *this;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  ostream *poVar8;
  uint uVar9;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  string asStack_250 [12];
  string asStack_244 [12];
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1f8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1c8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1b8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1a8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_198 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_188 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_178 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_168 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_158 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_148 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_138 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_128 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_118 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_108 [16];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  piVar3 = (int *)FUN_007a44cc((double)param_1);
  iVar11 = piVar3[0x13];
  bVar1 = false;
  if (*(float *)(iVar11 + 0x1bc) == 0.0) {
    if (*(float *)(iVar11 + 0x1c0) == 0.0) {
      bVar1 = true;
    }
  }
  if ((!bVar1) && (piVar3[0x14] != 0)) {
    this = *(PhysicsEngine **)(piVar3[0x14] + 0x60);
    dVar15 = 0.0;
    if (this != (PhysicsEngine *)0x0) {
      iVar4 = (**(code **)(*(int *)this + 0x10))(this);
      iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
      if (iVar4 == 0x9476) {
        pfVar5 = (float *)(**(code **)(*piVar3 + 100))(piVar3);
        dVar15 = (double)PhysicsEngine::getCurrentDifferentialRPM(this,*pfVar5);
        dVar14 = (double)PhysicsEngine::getCurrentRatio(this);
        dVar15 = (double)(float)(dVar14 * dVar15);
      }
    }
    piVar3[0x57] = (int)(float)(dVar15 * (double)*(float *)(iVar11 + 0x1bc) +
                               (double)(float)piVar3[0x57]);
    piVar3[0x58] = (int)(float)(dVar15 * (double)*(float *)(iVar11 + 0x1c0) +
                               (double)(float)piVar3[0x58]);
    piVar6 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,0x492fe0fe,0x1f246123);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x10))(piVar6,piVar3 + 0x4b);
    }
  }
  if (piVar3[0x47] != 0) {
    if ((Skeleton *)piVar3[0x45] != (Skeleton *)0x0) {
      anim::AnimationStateMachineInstance::updateAnimations((Skeleton *)piVar3[0x45],piVar3[0x47],0)
      ;
    }
    if ((*(int *)(piVar3[0x47] + 4) != 0) &&
       (*(int *)(piVar3[0x47] + 4) == *(int *)(iVar11 + 0x1b0))) {
      if (piVar3 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      piVar6 = (int *)(**(code **)(*piVar6 + 0x74))();
      dVar14 = 1.0;
      iVar4 = 0;
      dVar15 = 0.0;
      iVar12 = 0;
      iVar13 = 0;
      uVar9 = 0;
      for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[0x15]) {
        if (iVar13 == *(int *)(*(int *)(iVar11 + 0x1ac) + iVar4)) {
          iVar7 = (**(code **)(*piVar6 + 0x6c))(piVar6);
          uVar9 = uVar9 + 1;
          iVar4 = iVar4 + 0x20;
          local_230 = CONCAT44((float)dVar15,(int)*(undefined8 *)(iVar7 + 8));
          iVar2 = *(int *)piVar3[0x47] + iVar12;
          iVar12 = iVar12 + 0xe8;
          local_208 = *(undefined8 *)(iVar7 + 0x30);
          local_200 = *(undefined8 *)(iVar7 + 0x38);
          local_220 = CONCAT44((float)dVar15,(int)*(undefined8 *)(iVar7 + 0x18));
          local_210 = CONCAT44((float)dVar14,(int)*(undefined8 *)(iVar7 + 0x28));
          local_238 = CONCAT44((float)dVar14,(float)dVar15);
          *(undefined8 *)(iVar2 + 8) = local_238;
          local_228 = CONCAT44((float)dVar15,(float)dVar14);
          *(undefined8 *)(iVar2 + 0x10) = local_230;
          *(undefined8 *)(iVar2 + 0x18) = local_228;
          local_218 = CONCAT44((float)dVar15,(float)dVar15);
          *(undefined8 *)(iVar2 + 0x20) = local_220;
          *(undefined8 *)(iVar2 + 0x28) = local_218;
          *(undefined8 *)(iVar2 + 0x30) = local_210;
          *(undefined8 *)(iVar2 + 0x38) = local_208;
          *(undefined8 *)(iVar2 + 0x40) = local_200;
          if (*(uint *)(iVar11 + 0x1b0) <= uVar9) break;
        }
        iVar13 = iVar13 + 1;
      }
      if (uVar9 != *(uint *)(iVar11 + 0x1b0)) {
        std::string::string(asStack_250,"");
        std::string::string(asStack_244,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_250,0,asStack_244);
        poVar8 = std::operator<<(aoStack_d8,"updateAnimations:");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar9);
        poVar8 = std::operator<<(poVar8,"!=");
        std::ostream::operator<<(poVar8,*(ulong *)(iVar11 + 0x1b0));
        Debug::~Debug(aDStack_f8);
        std::string::~string(asStack_244);
        std::string::~string(asStack_250);
      }
    }
    if (*(char *)(iVar11 + 0x1e0) == '\0') {
      anim::Skeleton::transform((Skeleton *)piVar3[0x47],(Mat4 *)0x0,-1);
    }
    else {
      iVar11 = *(int *)piVar3[0x47];
      this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar11 + 8);
      pBVar10 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar11 + 0xf0);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x38),0);
      dVar15 = (double)(float)((double)*pfVar5 + dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x38),1);
      dVar15 = (double)(float)((double)*pfVar5 + dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,2);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x100),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,2);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x110),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,2);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x18),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x28),2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x120),2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   (iVar11 + 0x38),2);
      dVar15 = (double)(float)((double)*pfVar5 + dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,2);
      *pfVar5 = (float)dVar15;
      dVar15 = 0.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,3);
      *pfVar5 = (float)dVar15;
      dVar15 = 0.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,3);
      *pfVar5 = (float)dVar15;
      dVar15 = 0.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,3);
      *pfVar5 = (float)dVar15;
      dVar15 = 1.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,3);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1b8,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1a8,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_198,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,0);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,0);
      dVar15 = (double)(float)((double)*pfVar5 + dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_188,0);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1b8,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1a8,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_198,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,1);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,1);
      dVar15 = (double)(float)((double)*pfVar5 + dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_188,1);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c910,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1b8,2);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c920,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1a8,2);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c930,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_198,2);
      *pfVar5 = (float)dVar15;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1e8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,1);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1f8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,0);
      dVar14 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1d8,2);
      dVar15 = (double)*pfVar5;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                   &DAT_0098c940,2);
      dVar15 = (double)(float)((double)*pfVar5 * dVar15 + dVar14);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1c8,2);
      dVar15 = (double)(float)((double)*pfVar5 + dVar15);
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_188,2);
      *pfVar5 = (float)dVar15;
      dVar15 = 0.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1b8,3);
      *pfVar5 = (float)dVar15;
      dVar15 = 0.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_1a8,3);
      *pfVar5 = (float)dVar15;
      dVar15 = 0.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_198,3);
      *pfVar5 = (float)dVar15;
      dVar15 = 1.0;
      pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_188,3);
      *pfVar5 = (float)dVar15;
      (**(code **)(*piVar3 + 0x70))(piVar3,aBStack_1b8);
      (**(code **)(*piVar3 + 0x54))(piVar3);
    }
    iVar11 = piVar3[0x48];
    dVar15 = 0.0;
    dVar14 = 1.0;
    while( true ) {
      if (iVar11 == piVar3[0x48] + piVar3[0x49] * 0xc) break;
      uVar9 = *(uint *)(*(int *)(iVar11 + 4) + 4);
      if (((uVar9 & 2) != 0) && ((uVar9 & 1) == 0)) {
        iVar4 = *(int *)piVar3[0x47] + *(int *)(iVar11 + 8) * 0xe8;
        pBVar10 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 8);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1)
        ;
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0)
        ;
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2)
        ;
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,0);
        dVar16 = (double)(float)((double)*pfVar5 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1)
        ;
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0)
        ;
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2)
        ;
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,1);
        dVar16 = (double)(float)((double)*pfVar5 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1)
        ;
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0)
        ;
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2)
        ;
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x18),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x28),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     (iVar4 + 0x38),2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,2);
        dVar16 = (double)(float)((double)*pfVar5 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,3);
        *pfVar5 = (float)dVar15;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,3);
        *pfVar5 = (float)dVar15;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,3);
        *pfVar5 = (float)dVar15;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,3);
        *pfVar5 = (float)dVar14;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_138,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_128,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_118,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,0);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,0);
        dVar16 = (double)(float)((double)*pfVar5 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_108,0);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_138,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_128,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_118,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,1);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,1);
        dVar16 = (double)(float)((double)*pfVar5 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_108,1);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c910,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_138,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c920,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_128,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,0);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c930,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_118,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_168,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,1);
        dVar17 = (double)(float)((double)*pfVar5 * dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_178,2);
        dVar16 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,0);
        dVar16 = (double)(float)((double)*pfVar5 * dVar16 + dVar17);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_158,2);
        dVar17 = (double)*pfVar5;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                     &DAT_0098c940,2);
        dVar16 = (double)(float)((double)*pfVar5 * dVar17 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_148,2);
        dVar16 = (double)(float)((double)*pfVar5 + dVar16);
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_108,2);
        *pfVar5 = (float)dVar16;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_138,3);
        *pfVar5 = (float)dVar15;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_128,3);
        *pfVar5 = (float)dVar15;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_118,3);
        *pfVar5 = (float)dVar15;
        pfVar5 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                    (aBStack_108,3);
        *pfVar5 = (float)dVar14;
        (**(code **)(**(int **)(iVar11 + 4) + 0x70))(*(int **)(iVar11 + 4),aBStack_138);
        (**(code **)(**(int **)(iVar11 + 4) + 0x54))();
      }
      iVar11 = iVar11 + 0xc;
    }
  }
  FUN_007a4518();
  return;
}


