// Original: checkIfRayHitAnyObject
// Cleaned: checkIfRayHitAnyObject
// Address: 0x081B9140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::checkIfRayHitAnyObject(dice::ref2::Pos3, dice::ref2::Pos3&,
   dice::ref2::world::IObject*) */

void dice::ref2::world::checkIfRayHitAnyObject
               (float param_1,float param_2,float param_3,float *param_4,int *param_5)

{
  float *pfVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  int local_74;
  undefined1 local_70 [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined **local_2c;
  int *local_28;
  undefined4 local_24;
  
  piVar2 = param_5;
  pfVar1 = param_4;
  pIVar3 = (ICompositeObject *)0x0;
  if (param_5 != (int *)0x0) {
    pIVar3 = (ICompositeObject *)(**(code **)(*param_5 + 8))(param_5,IID_ICompositeObject);
  }
  if (pIVar3 != (ICompositeObject *)0x0) {
    piVar2 = (int *)getRootParent(pIVar3);
  }
  local_2c = &PTR_predicate_086cec20;
  local_24 = 0x200;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_6c = *pfVar1 - param_1;
  local_68 = pfVar1[1] - param_2;
  local_64 = pfVar1[2] - param_3;
  local_74 = 0;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_28 = piVar2;
  (**(code **)(*objectManager + 0x48))
            (objectManager,&local_74,&local_3c,&local_4c,local_70,&param_1,&local_5c,&local_2c);
  if (local_74 != 0) {
    *pfVar1 = local_3c;
    pfVar1[1] = local_38;
    pfVar1[2] = local_34;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_5c);
    local_58 = local_58 * _DAT_08665fa0;
    local_54 = _DAT_08665fa0 * local_54;
    *pfVar1 = *pfVar1 - local_5c * _DAT_08665fa0;
    pfVar1[1] = pfVar1[1] - local_58;
    pfVar1[2] = pfVar1[2] - local_54;
  }
  return;
}

