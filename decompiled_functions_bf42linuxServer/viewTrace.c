// Original: viewTrace
// Cleaned: viewTrace
// Address: 0x081B1A30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::viewTrace(float, dice::ref2::Mat4&) */

void __thiscall dice::ref2::world::Camera::viewTrace(Camera *this,float param_1,Mat4 *param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  Camera *pCVar10;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  pCVar10 = this;
  readFrame((float)&local_5c);
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x38))(this,pCVar10,param_1);
  local_3c = *pfVar1;
  local_38 = pfVar1[1];
  local_34 = pfVar1[2];
  if (*(int *)(this + 0x14c) - 0xcU < 2) {
    piVar2 = (int *)getRootParent((ICompositeObject *)this);
    lVar4 = (longdouble)(**(code **)(*piVar2 + 0x48))(piVar2);
    lVar5 = (longdouble)local_24 - (longdouble)local_34;
    lVar6 = (longdouble)local_28 - (longdouble)local_38;
    lVar7 = (longdouble)local_2c - (longdouble)local_3c;
    local_64 = (float)lVar5;
    local_54 = (float)lVar5;
    local_44 = (float)lVar5;
    local_6c = (float)lVar7;
    local_5c = (float)lVar7;
    local_4c = (float)lVar7;
    lVar9 = (longdouble)_DAT_08679264;
    local_68 = (float)lVar6;
    local_58 = (float)lVar6;
    lVar8 = lVar7 * lVar7 + lVar6 * lVar6 + lVar5 * lVar5;
    local_48 = (float)lVar6;
    if (SQRT(lVar8) <= (longdouble)_DAT_08679330) {
      iVar3 = (**(code **)(*(int *)this + 0x40))(this);
      lVar9 = (longdouble)(float)(lVar4 * lVar9);
      lVar7 = -(longdouble)*(float *)(iVar3 + 0x20) * lVar9;
      lVar6 = -(longdouble)*(float *)(iVar3 + 0x24) * lVar9;
      lVar9 = -(longdouble)*(float *)(iVar3 + 0x28) * lVar9;
    }
    else {
      lVar9 = (lVar4 * lVar9) / SQRT(lVar8);
      lVar7 = lVar7 * lVar9;
      lVar6 = lVar6 * lVar9;
      lVar9 = lVar9 * lVar5;
    }
    local_48 = (float)lVar6;
    local_4c = (float)lVar7;
    local_44 = (float)lVar9;
    local_2c = local_3c + local_4c;
    local_28 = local_38 + local_48;
    local_24 = local_34 + local_44;
  }
  else {
    local_4c = local_2c - local_3c;
    local_48 = local_28 - local_38;
    local_44 = local_24 - local_34;
  }
  local_4c = local_4c * _DAT_086648ec;
  local_48 = local_48 * _DAT_086648ec;
  local_6c = 0.0;
  local_44 = _DAT_086648ec * local_44;
  local_64 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_68 = 1.0;
  calcLookAtMatrix<float>
            ((BaseMatrix4 *)param_2,(BaseVector3 *)&local_5c,(BaseVector3 *)&local_4c,
             (BaseVector3 *)&local_6c);
  *(float *)(param_2 + 0x30) = local_2c;
  *(float *)(param_2 + 0x34) = local_28;
  *(float *)(param_2 + 0x38) = local_24;
  return;
}

