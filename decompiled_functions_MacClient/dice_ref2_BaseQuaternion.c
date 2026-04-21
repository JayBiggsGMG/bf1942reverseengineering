/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseQuaternion<float>::BaseQuaternion
 * Entry: 0080ad74
 * Naming: semantic
 */


/* dice::ref2::BaseQuaternion<float>::BaseQuaternion(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseQuaternion<float>::BaseQuaternion(BaseQuaternion<float> *this,BaseMatrix4 *param_1)

{
  int iVar1;
  int iVar2;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar3;
  float *pfVar4;
  uint uVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  
  pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,1);
  pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
  dVar7 = (double)*pfVar4;
  pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,0);
  pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
  dVar7 = (double)(float)((double)*pfVar4 + dVar7);
  pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,2);
  pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,2);
  if ((float)((double)*pfVar4 + dVar7) <= 0.0) {
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
    bVar6 = dVar7 < (double)*pfVar4;
    uVar5 = (uint)bVar6;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,(uint)bVar6);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                (pBVar3,(uint)bVar6);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,2);
    if (dVar7 < (double)*pfVar4) {
      uVar5 = 2;
    }
    iVar1 = *(int *)(&fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + uVar5 * 4);
    iVar2 = *(int *)(&fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar1 * 4);
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,iVar2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,iVar2);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,iVar1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,iVar1);
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,uVar5);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,uVar5);
    dVar7 = (double)sqrt((float)((double)*pfVar4 - dVar7) + 1.0);
    dVar8 = (double)(float)(dVar7 * 0.5);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,uVar5);
    *pfVar4 = (float)dVar8;
    dVar7 = (double)(float)(0.5 / dVar7);
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,iVar1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,iVar2);
    dVar8 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,iVar2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,iVar1);
    *(float *)(this + 0xc) = (float)(dVar7 * (double)(float)((double)*pfVar4 - dVar8));
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,uVar5);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,iVar1);
    dVar8 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,iVar1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,uVar5);
    dVar8 = (double)(float)(dVar7 * (double)(float)((double)*pfVar4 + dVar8));
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,iVar1);
    *pfVar4 = (float)dVar8;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,uVar5);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,iVar2);
    dVar8 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,iVar2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,uVar5);
    dVar7 = (double)(float)(dVar7 * (double)(float)((double)*pfVar4 + dVar8));
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,iVar2);
    *pfVar4 = (float)dVar7;
  }
  else {
    dVar7 = (double)sqrt((float)((double)*pfVar4 + dVar7) + 1.0);
    dVar8 = (double)(float)(0.5 / dVar7);
    *(float *)(this + 0xc) = (float)(dVar7 * 0.5);
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
    dVar7 = (double)(float)(dVar8 * (double)(float)((double)*pfVar4 - dVar7));
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,0);
    *pfVar4 = (float)dVar7;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,2);
    dVar7 = (double)(float)(dVar8 * (double)(float)((double)*pfVar4 - dVar7));
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,1);
    *pfVar4 = (float)dVar7;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,0);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)param_1,1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    dVar7 = (double)(float)(dVar8 * (double)(float)((double)*pfVar4 - dVar7));
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,2);
    *pfVar4 = (float)dVar7;
  }
  return;
}


