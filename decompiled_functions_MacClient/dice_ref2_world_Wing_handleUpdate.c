/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Wing::handleUpdate
 * Entry: 0005085c
 * Naming: semantic
 */


/* dice::ref2::world::Wing::handleUpdate(float, unsigned int) */

void dice::ref2::world::Wing::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  RotationalBundleTemplate *pRVar2;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_198 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_188 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_178 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_168 [16];
  BaseMatrix4 aBStack_158 [64];
  BaseMatrix4 aBStack_118 [64];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  iVar1 = *(int *)(param_2 + 0x60);
  pRVar2 = *(RotationalBundleTemplate **)(param_2 + 0x4c);
  if (iVar1 == 0) {
    std::string::string(asStack_1f0,"");
    std::string::string(asStack_1e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_1f0,0,asStack_1e4);
    std::operator<<(aoStack_b8,"No physicsNodeComp!");
    Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_1e4);
    std::string::~string(asStack_1f0);
  }
  else {
    if (pRVar2[0x208] != (RotationalBundleTemplate)0x0) {
      *(undefined4 *)(param_2 + 0x128) = *(undefined4 *)(param_2 + 0x14c);
    }
    RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_2,pRVar2,1,param_1);
    local_1d8 = 1.0;
    local_1d4 = 0.0;
    local_1d0 = 0.0;
    local_1cc = 0.0;
    local_1c8 = 0.0;
    local_1c4 = 1.0;
    local_1c0 = 0.0;
    local_1bc = 0.0;
    local_1b8 = 0.0;
    local_1b4 = 0.0;
    local_1b0 = 1.0;
    local_1ac = 0.0;
    local_1a8 = 0.0;
    local_1a4 = 0.0;
    local_1a0 = 0.0;
    local_19c = 1.0;
    dVar7 = (double)((*(float *)(param_2 + 0x154) * *(float *)(param_2 + 0x110)) /
                     (*(float *)(param_2 + 0x150) + *(float *)(param_2 + 0x154)) -
                    *(float *)(pRVar2 + 0x1f8));
    BaseMatrix4<float>::BaseMatrix4();
    setRotateXDeg<float>(dVar7,aBStack_158);
    BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&local_1d8,aBStack_158);
    pBVar3 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
             Bundle::getBundleTransformation((Bundle *)param_2);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x30,0);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x30,1);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,2)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,2)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,2)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x30,2);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,2)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,3)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,3)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,3)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 1.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,3)
    ;
    *pfVar4 = (float)dVar7;
    (**(code **)(*(int *)param_2 + 0x70))(param_2,aBStack_198);
    puVar5 = (undefined8 *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
    uVar6 = puVar5[1];
    *(undefined8 *)(iVar1 + 0xa4) = *puVar5;
    *(undefined8 *)(iVar1 + 0xac) = uVar6;
    uVar6 = puVar5[3];
    *(undefined8 *)(iVar1 + 0xb4) = puVar5[2];
    *(undefined8 *)(iVar1 + 0xbc) = uVar6;
    uVar6 = puVar5[5];
    *(undefined8 *)(iVar1 + 0xc4) = puVar5[4];
    *(undefined8 *)(iVar1 + 0xcc) = uVar6;
    uVar6 = puVar5[7];
    *(undefined8 *)(iVar1 + 0xd4) = puVar5[6];
    *(undefined8 *)(iVar1 + 0xdc) = uVar6;
    *(float *)(iVar1 + 0xd4) = 0.0;
    *(float *)(iVar1 + 0xd8) = 0.0;
    *(float *)(iVar1 + 0xdc) = 0.0;
    local_1d8 = 1.0;
    local_1d4 = 0.0;
    local_1d0 = 0.0;
    local_1cc = 0.0;
    local_1c8 = 0.0;
    local_1c4 = 1.0;
    local_1c0 = 0.0;
    local_1bc = 0.0;
    local_1b8 = 0.0;
    local_1b4 = 0.0;
    local_1b0 = 1.0;
    local_1ac = 0.0;
    local_1a8 = 0.0;
    local_1a4 = 0.0;
    local_1a0 = 0.0;
    local_19c = 1.0;
    dVar7 = (double)*(float *)(param_2 + 0x110);
    BaseMatrix4<float>::BaseMatrix4();
    setRotateXDeg<float>(dVar7,aBStack_118);
    BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&local_1d8,aBStack_118);
    pBVar3 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
             Bundle::getBundleTransformation((Bundle *)param_2);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,0);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x30,0);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,0)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,1);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x30,1);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,1)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,2)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,2)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,2)
    ;
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x10,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,0
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x20,2);
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar8 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (pBVar3 + 0x30,2);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,2)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,3)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,3)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_178,3)
    ;
    *pfVar4 = (float)dVar7;
    dVar7 = 1.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,3)
    ;
    *pfVar4 = (float)dVar7;
    (**(code **)(*(int *)param_2 + 0x70))(param_2,aBStack_198);
  }
  return;
}


