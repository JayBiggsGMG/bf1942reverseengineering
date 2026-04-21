/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::getViewMatrix
 * Entry: 0024ad8c
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::getViewMatrix() const */

longlong __thiscall dice::ref2::rend::RenderView::getViewMatrix(RenderView *this)

{
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar1;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  float *pfVar2;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar3;
  BaseVector3 *pBVar4;
  double dVar5;
  
  if (this[0x310] != (RenderView)0x0) {
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x3c);
    pBVar4 = (BaseVector3 *)(this + 0x6c);
    this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x4c);
    this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x5c);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,0);
    dVar5 = (double)*pfVar2;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),0);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,1);
    dVar5 = (double)*pfVar2;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),1);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,2);
    dVar5 = (double)*pfVar2;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),2);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    *pfVar2 = (float)dVar5;
    dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot(pBVar1,pBVar4);
    dVar5 = -dVar5;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),3);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,0);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_00,0);
    dVar5 = (double)*pfVar2;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),0);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,1);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_00,1);
    dVar5 = (double)*pfVar2;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),1);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,1);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_00,2);
    dVar5 = (double)*pfVar2;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),2);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,1);
    *pfVar2 = (float)dVar5;
    dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot(this_00,pBVar4);
    dVar5 = -dVar5;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),3);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,1);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,0);
    dVar5 = (double)*pfVar2;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),0);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,2);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,1);
    dVar5 = (double)*pfVar2;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),1);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,2);
    *pfVar2 = (float)dVar5;
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_01,2);
    dVar5 = (double)*pfVar2;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),2);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,2);
    *pfVar2 = (float)dVar5;
    dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot(this_01,pBVar4);
    dVar5 = -dVar5;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),3);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,2);
    *pfVar2 = (float)dVar5;
    dVar5 = 0.0;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),0);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,3);
    *pfVar2 = (float)dVar5;
    dVar5 = 0.0;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),1);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,3);
    *pfVar2 = (float)dVar5;
    dVar5 = 0.0;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),2);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,3);
    *pfVar2 = (float)dVar5;
    dVar5 = 1.0;
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(this + 0x7c),3);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar1,3);
    *pfVar2 = (float)dVar5;
    this[0x310] = (RenderView)0x0;
  }
  return (longlong)(int)this + 0x7c;
}


