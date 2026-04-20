/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagBase::setAbsolutePosition
 * Entry: 000f0b10
 * Naming: semantic
 */


/* dice::ref2::world::FlagBase::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::ref2::world::FlagBase::setAbsolutePosition(FlagBase *this,Pos3 *param_1)

{
  int iVar1;
  IObject *pIVar2;
  float *pfVar3;
  Mat4 *pMVar4;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  Mat4 aMStack_58 [88];
  
  iVar1 = *(int *)(this + 0x4c);
  BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsolutePosition
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  if ((*(int *)(this + 0x114) != 0) && (this[0x110] == (FlagBase)0x1)) {
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    local_70 = *pfVar3 + *(float *)(iVar1 + 0x178);
    local_6c = pfVar3[1] + *(float *)(iVar1 + 0x17c);
    local_68 = pfVar3[2] + *(float *)(iVar1 + 0x180);
    local_64 = local_70;
    local_60 = local_6c;
    local_5c = local_68;
    (**(code **)(**(int **)(this + 0x114) + 0x34))(*(int **)(this + 0x114),&local_70);
    pIVar2 = *(IObject **)(this + 0x114);
    pMVar4 = (Mat4 *)getTransformation(pIVar2);
    Mat4::Mat4(aMStack_58,pMVar4);
    setRotation<float>(aMStack_58,iVar1 + 0x184);
    world::setTransformation(pIVar2,aMStack_58);
  }
  return;
}


