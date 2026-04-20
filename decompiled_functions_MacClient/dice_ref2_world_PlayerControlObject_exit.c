/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::exit
 * Entry: 00156ab8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00156b30) */
/* WARNING: Removing unreachable block (ram,0x00157664) */
/* dice::ref2::world::PlayerControlObject::exit(__bool8) */

void __thiscall
dice::ref2::world::PlayerControlObject::exit(PlayerControlObject *this,PlayerControlObject param_2)

{
  int iVar1;
  undefined8 uVar2;
  ICompositeObject *pIVar3;
  int *piVar4;
  int *piVar5;
  char cVar13;
  undefined8 *puVar6;
  float *pfVar7;
  IBase *pIVar8;
  IObject *pIVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar14;
  double dVar15;
  double dVar16;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  BaseMatrix4<float> aBStack_e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c8 [16];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_98 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_88 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_78 [4];
  float local_74;
  
  iVar1 = *(int *)(this + 0x4c);
  if ((*(int *)(this + 300) != 0) && (piVar5 = *(int **)(this + 0x130), piVar5 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
      if (piVar4 != (int *)0x0) goto LAB_00156bb8;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_00156bb8:
    uVar2 = (**(code **)(*piVar4 + 0x2c))();
    (**(code **)(**(int **)(this + 300) + 0x40))
              (*(int **)(this + 300),*(undefined4 *)(this + 0x130),uVar2);
  }
  piVar5 = (int *)0x0;
  if (this == (PlayerControlObject *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    pIVar3 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
    piVar4 = (int *)internalFindFirstChildOfCID(pIVar3,(uint)7.0589e-41,(uint)7.05834e-41);
  }
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c8);
  }
  if (piVar5 == (int *)0x0) {
    if (*(int *)(this + 0x130) != 0) {
      (**(code **)(*(int *)this + 0x7c))(this);
      (**(code **)(**(int **)(this + 0x130) + 0x24))(*(int **)(this + 0x130),0,1);
    }
  }
  else {
    (**(code **)(*piVar5 + 0x10))(piVar5);
  }
  if ((*(int **)(this + 300) != (int *)0x0) &&
     (cVar13 = (**(code **)(**(int **)(this + 300) + 0x54))(), cVar13 == '\0')) {
    if (this == (PlayerControlObject *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      pIVar3 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
      piVar5 = (int *)internalFindChildOfLodSelectorCID
                                (pIVar3,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,0xc4e0);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
      }
    }
    if (piVar5 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 0x10))(0);
    }
  }
  if (this == (PlayerControlObject *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    pIVar3 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
    piVar5 = (int *)internalFindFirstChildOfCID(pIVar3,(uint)7.05932e-41,(uint)7.05834e-41);
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x24))(piVar5,0,0x1000);
  }
  puVar6 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
  local_128 = *puVar6;
  local_120 = puVar6[1];
  local_118 = puVar6[2];
  local_110 = puVar6[3];
  local_108 = puVar6[4];
  local_100 = puVar6[5];
  local_f8 = puVar6[6];
  local_f0 = puVar6[7];
  BaseMatrix4<float>::setRotIdentity(aBStack_e8);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                               (iVar1 + 0x1a4),0);
  yaw<float>((double)*pfVar7,aBStack_e8);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                               (iVar1 + 0x1a4),1);
  pitch<float>((double)*pfVar7,aBStack_e8);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                               (iVar1 + 0x1a4),2);
  roll<float>((double)*pfVar7,aBStack_e8);
  if ((*(char *)(iVar1 + 0x1d2) == '\0') || (this[0x1b8] == (PlayerControlObject)0x0)) {
    local_b8 = *(undefined4 *)(iVar1 + 0x198);
    local_b4 = *(undefined4 *)(iVar1 + 0x19c);
    local_b0 = *(undefined4 *)(iVar1 + 0x1a0);
  }
  else {
    local_b8 = *(undefined4 *)(this + 0x1ac);
    local_b4 = *(undefined4 *)(this + 0x1b0);
    local_b0 = *(undefined4 *)(this + 0x1b4);
  }
  this[0x1b8] = (PlayerControlObject)0x0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0);
  dVar15 = (double)(float)((double)*pfVar7 + dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_78,0);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1);
  dVar15 = (double)(float)((double)*pfVar7 + dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_78,1);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,2);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,2);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,2);
  *pfVar7 = (float)dVar15;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1);
  dVar16 = (double)(float)((double)*pfVar7 * dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar15 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0);
  dVar15 = (double)(float)((double)*pfVar7 * dVar15 + dVar16);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar16 = (double)*pfVar7;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2);
  dVar15 = (double)(float)((double)*pfVar7 * dVar16 + dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2);
  dVar15 = (double)(float)((double)*pfVar7 + dVar15);
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_78,2);
  *pfVar7 = (float)dVar15;
  dVar15 = 0.0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,3);
  *pfVar7 = (float)dVar15;
  dVar15 = 0.0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,3);
  *pfVar7 = (float)dVar15;
  dVar15 = 0.0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,3);
  *pfVar7 = (float)dVar15;
  dVar15 = 1.0;
  pfVar7 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_78,3);
  *pfVar7 = (float)dVar15;
  piVar5 = *(int **)(this + 0x130);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x3c))(piVar5,aBStack_a8);
    pIVar3 = *(ICompositeObject **)(this + 0x130);
    piVar5 = (int *)getPhysicsNodeComp(pIVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xb8))(piVar5,0);
    }
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 0x20))(pIVar3,&DAT_0000c42c,&DAT_0000c42c);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x34))(piVar5,3);
    }
    pIVar8 = (IBase *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
    pIVar9 = (IObject *)getPlayerObject(pIVar8);
    while (pIVar9 != (IObject *)0x0) {
      reenablePhysicsOnSoldier((IPlayerObject *)pIVar9);
      pIVar8 = (IBase *)IObject::getSibling(pIVar9);
      pIVar9 = (IObject *)getPlayerObject(pIVar8);
    }
    iVar10 = getRootParent(*(ICompositeObject **)(this + 0x130));
    if (*(int **)(iVar10 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar10 + 0x58) + 0x38))();
    }
  }
  piVar5 = (int *)getRootParent((ICompositeObject *)this);
  if ((*(int *)(this + 300) != 0) && (piVar5 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
      if (piVar4 != (int *)0x0) goto LAB_001576ec;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_001576ec:
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x70))();
    }
  }
  if (*(int **)(this + 300) != (int *)0x0) {
    uVar11 = (**(code **)(**(int **)(this + 300) + 0x48))();
    *(undefined4 *)(this + 0x11c) = uVar11;
    *(undefined8 *)(this + 0x120) = WorldPref::mWorldTime;
    piVar5 = *(int **)(this + 0x130);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
      if (piVar4 != (int *)0x0) goto LAB_001577c8;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_001577c8:
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x20))(piVar4,*(undefined4 *)(this + 300),0);
    }
    if (param_2 == (PlayerControlObject)0x0) {
      *(undefined4 *)(this + 300) = 0;
    }
  }
  if (((*(int *)(this + 0x130) != 0) &&
      (piVar5 = *(int **)(*(int *)(this + 0x130) + 0x4c), piVar5 != (int *)0x0)) &&
     (iVar10 = (**(code **)(*piVar5 + 0xc))(), iVar10 == 0x9493)) {
    pIVar9 = (IObject *)getRootParent((ICompositeObject *)this);
    BFSoldier::setExitedFromVehicle(*(BFSoldier **)(this + 0x130),pIVar9);
    piVar5 = *(int **)(this + 0x130);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar4 != (int *)0x0) goto LAB_001578e0;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_001578e0:
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xf8))((double)local_74);
    }
  }
  iVar10 = 0;
  *(undefined4 *)(this + 0x130) = 0;
  this[0x118] = param_2;
  if (*(char *)(iVar1 + 0x2a8) != '\0') {
    for (uVar14 = 0; uVar14 < *(uint *)(this + 0x184); uVar14 = uVar14 + 1) {
      piVar5 = (int *)(*(int *)(this + 0x180) + iVar10);
      iVar10 = iVar10 + 4;
      *(undefined1 *)(*piVar5 + 0x144) = 1;
    }
  }
  cVar13 = (**(code **)(*(int *)this + 0x158))(this);
  if ((cVar13 != '\0') && (iVar10 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar10 != 0)) {
    piVar5 = (int *)(**(code **)(*(int *)this + 0x74))(this);
    if (piVar5 == (int *)0x0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
    dVar15 = 0.0;
    while (iVar10 != 0) {
      iVar12 = (**(code **)(**(int **)(iVar10 + 0x4c) + 0xc))();
      if (iVar12 == 0x9478) {
        *(float *)(iVar10 + 0x10c) = (float)dVar15;
        *(float *)(iVar10 + 0x110) = (float)dVar15;
        *(float *)(iVar10 + 0x114) = (float)dVar15;
      }
      piVar5 = *(int **)(iVar10 + 0x54);
      if (piVar5 == (int *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
  }
  if ((*(char *)(iVar1 + 0x1d1) != '\0') &&
     (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0xf4))
              (0x4202a05f20000000,piVar5,this,0xffffffffffffffff,0xffffffffffffffff,
               0xffffffffffffffff,0xffffffffffffffff);
  }
  return;
}


