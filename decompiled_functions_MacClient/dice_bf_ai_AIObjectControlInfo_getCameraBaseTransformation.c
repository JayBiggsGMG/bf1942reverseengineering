/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::getCameraBaseTransformation
 * Entry: 006589b8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::getCameraBaseTransformation(dice::ref2::Mat4&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraBaseTransformation
          (AIObjectControlInfo *this,Mat4 *param_1)

{
  int iVar1;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  float *pfVar2;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_01;
  double dVar3;
  double dVar4;
  
  this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
            (**(code **)(**(int **)(this + 4) + 0x20))();
  iVar1 = *(int *)(this + 8);
  this_01 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x80);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,0);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,1);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0x90)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xa0)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,0);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar1 + 0xb0)
                               ,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar4 + dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,2);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),2);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),3);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),3);
  *pfVar2 = (float)dVar3;
  dVar3 = 1.0;
  pfVar2 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),3);
  *pfVar2 = (float)dVar3;
  return;
}


