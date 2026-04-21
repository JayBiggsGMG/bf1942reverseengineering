// Original: fromMat
// Cleaned: fromMat
// Address: 0x0822D2F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float> const&) */

undefined8 __thiscall
dice::ref2::BaseQuaternion<float>::fromMat(BaseQuaternion<float> *this,BaseMatrix4 *param_1)

{
  BaseMatrix4 *pBVar1;
  BaseMatrix4 *pBVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  BaseMatrix4 *in_ECX;
  uint uVar7;
  int iVar8;
  BaseMatrix4 *local_18;
  BaseMatrix4 *local_14;
  
  fVar4 = *(float *)param_1 + *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x28);
  if (fVar4 <= 0.0) {
    uVar7 = (uint)(*(float *)param_1 < *(float *)(param_1 + 0x14));
    if (*(float *)(param_1 + uVar7 * 0x14) < *(float *)(param_1 + 0x28)) {
      uVar7 = 2;
    }
    iVar3 = *(int *)(fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + uVar7 * 4);
    local_14 = (BaseMatrix4 *)(uVar7 * 4);
    pBVar1 = param_1 + uVar7 * 0x10;
    iVar6 = *(int *)(fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar3 * 4) * 4;
    pBVar2 = param_1 + *(int *)(fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar3 * 4) *
                       0x10;
    iVar8 = iVar3 * 4;
    local_18 = param_1 + iVar3 * 0x10;
    fVar4 = SQRT((*(float *)(local_14 + (int)pBVar1) -
                 (*(float *)(pBVar2 + iVar6) + *(float *)(local_18 + iVar8))) + _DAT_0866ebd4);
    fVar5 = _DAT_086648e8 / fVar4;
    *(float *)(local_14 + (int)this) = _DAT_086648e8 * fVar4;
    *(float *)(this + 0xc) = (*(float *)(pBVar2 + iVar8) - *(float *)(local_18 + iVar6)) * fVar5;
    *(float *)(this + iVar8) =
         (*(float *)(pBVar1 + iVar8) + *(float *)(local_14 + (int)local_18)) * fVar5;
    *(float *)(this + iVar6) =
         (*(float *)(pBVar1 + iVar6) + *(float *)(local_14 + (int)pBVar2)) * fVar5;
  }
  else {
    fVar4 = SQRT(fVar4 + _DAT_0866ebd4);
    fVar5 = _DAT_086648e8 / fVar4;
    *(float *)(this + 0xc) = _DAT_086648e8 * fVar4;
    *(float *)this = (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x18)) * fVar5;
    *(float *)(this + 4) = (*(float *)(param_1 + 8) - *(float *)(param_1 + 0x20)) * fVar5;
    *(float *)(this + 8) = (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 4)) * fVar5;
    local_18 = in_ECX;
    local_14 = in_ECX;
  }
  return CONCAT44(local_14,local_18);
}

