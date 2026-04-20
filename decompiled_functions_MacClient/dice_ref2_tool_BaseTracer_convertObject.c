/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::convertObject
 * Entry: 001ccc30
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::convertObject(dice::ref2::world::IObject*,
   dice::ref2::tool::BaseTracer::Object&) */

undefined8 __thiscall
dice::ref2::tool::BaseTracer::convertObject(BaseTracer *this,IObject *param_1,Object *param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  LocalBoundingBox *pLVar8;
  float *pfVar9;
  int iVar10;
  double dVar11;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_1 == (IObject *)0x0) {
    uVar3 = 0;
  }
  else if ((*(uint *)(param_1 + 4) & 8) == 0) {
    if ((*(uint *)(param_1 + 4) & 0x400) == 0) {
      uVar3 = 0;
    }
    else {
      *(IObject **)param_2 = param_1;
      puVar4 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
      uVar7 = puVar4[2];
      uVar1 = puVar4[1];
      *(undefined4 *)(param_2 + 4) = *puVar4;
      *(undefined4 *)(param_2 + 8) = uVar1;
      *(undefined4 *)(param_2 + 0xc) = uVar7;
      puVar5 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      uVar3 = puVar5[1];
      *(undefined8 *)(param_2 + 0x10) = *puVar5;
      *(undefined8 *)(param_2 + 0x18) = uVar3;
      uVar3 = puVar5[3];
      *(undefined8 *)(param_2 + 0x20) = puVar5[2];
      *(undefined8 *)(param_2 + 0x28) = uVar3;
      uVar3 = puVar5[5];
      *(undefined8 *)(param_2 + 0x30) = puVar5[4];
      *(undefined8 *)(param_2 + 0x38) = uVar3;
      uVar3 = puVar5[7];
      *(undefined8 *)(param_2 + 0x40) = puVar5[6];
      *(undefined8 *)(param_2 + 0x48) = uVar3;
      piVar6 = (int *)world::getGeometry(param_1,(IObject **)0x0);
      if (piVar6 == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (**(code **)(*piVar6 + 8))(piVar6,0xb54616fc);
      }
      *(undefined4 *)(param_2 + 0xc0) = uVar7;
      piVar6 = *(int **)(param_1 + 0x5c);
      *(int **)(param_2 + 0xc4) = piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        dVar11 = (double)_sqrt((double)(*(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
                                       *(float *)(param_2 + 4) * *(float *)(param_2 + 4) +
                                       *(float *)(param_2 + 8) * *(float *)(param_2 + 8)));
        if ((float)dVar11 <= 10000.0) {
          pLVar8 = (LocalBoundingBox *)(**(code **)(*piVar6 + 0x1c))(piVar6);
          BoundingBox::initWithLocalBoundingBox((BoundingBox *)(param_2 + 0x60),pLVar8);
          BoundingBox::transform((BoundingBox *)(param_2 + 0x60),(Mat4 *)(param_2 + 0x10));
          pfVar9 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
          local_14 = pfVar9[2] + pfVar9[5];
          local_18 = pfVar9[1] + pfVar9[4];
          local_1c = *pfVar9 + pfVar9[3];
          VectorTraits3<float>::clip(&local_1c);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_28,0.5);
          *(float *)(param_2 + 0x50) = local_28;
          *(float *)(param_2 + 0x54) = local_24;
          *(undefined4 *)(param_2 + 0x58) = local_20;
          fVar2 = *(float *)(param_2 + 0x58);
          *(float *)(param_2 + 0x50) =
               *(float *)(param_2 + 0x30) * fVar2 +
               *(float *)(param_2 + 0x10) * local_28 + *(float *)(param_2 + 0x20) * local_24 +
               *(float *)(param_2 + 4);
          *(float *)(param_2 + 0x54) =
               *(float *)(param_2 + 0x34) * fVar2 +
               *(float *)(param_2 + 0x14) * local_28 + *(float *)(param_2 + 0x24) * local_24 +
               *(float *)(param_2 + 8);
          *(float *)(param_2 + 0x58) =
               *(float *)(param_2 + 0x38) * fVar2 +
               *(float *)(param_2 + 0x18) * local_28 + *(float *)(param_2 + 0x28) * local_24 +
               *(float *)(param_2 + 0xc);
          iVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6);
          if (*(char *)(iVar10 + 0x20) != '\0') {
            LocalBoundingBox::calcRadius();
          }
          fVar2 = *(float *)(iVar10 + 0x1c);
          *(float *)(param_2 + 0x5c) = fVar2;
          if (20000.0 < fVar2) {
            *(float *)(param_2 + 0x5c) = 20000.0;
          }
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


