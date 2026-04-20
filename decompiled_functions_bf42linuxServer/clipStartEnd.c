// Original: clipStartEnd
// Cleaned: clipStartEnd
// Address: 0x083C67C0


/* dice::ref2::geom::(anonymous namespace)::CohenSutherland::clipStartEnd(dice::ref2::Vec3&,
   dice::ref2::Vec3&) */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::CohenSutherland::clipStartEnd
          (CohenSutherland *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = compOutCode(this,*(float *)param_1,*(float *)(param_1 + 8));
  fVar7 = *(float *)(param_2 + 8);
  fVar6 = *(float *)param_2;
LAB_083c67f0:
  uVar3 = compOutCode(this,fVar6,fVar7);
  do {
    if (((uVar2 == 0) && (uVar4 = 1, uVar3 == 0)) || (uVar4 = 0, (uVar3 & uVar2) != 0)) {
      return uVar4;
    }
    uVar5 = uVar2;
    if (uVar2 == 0) {
      uVar5 = uVar3;
    }
    if ((uVar5 & 1) == 0) {
      if ((uVar5 & 8) != 0) {
        fVar6 = *(float *)param_1;
        fVar1 = *(float *)param_2 - fVar6;
        fVar7 = *(float *)(this + 8);
        goto LAB_083c6839;
      }
      if ((uVar5 & 4) == 0) {
        fVar7 = *(float *)(param_1 + 8);
        fVar1 = *(float *)(param_2 + 8) - fVar7;
        fVar6 = *(float *)this;
      }
      else {
        fVar7 = *(float *)(param_1 + 8);
        fVar1 = *(float *)(param_2 + 8) - fVar7;
        fVar6 = *(float *)(this + 4);
      }
      fVar7 = (fVar1 * (fVar6 - *(float *)param_1)) / (*(float *)param_2 - *(float *)param_1) +
              fVar7;
    }
    else {
      fVar6 = *(float *)param_1;
      fVar1 = *(float *)param_2 - fVar6;
      fVar7 = *(float *)(this + 0xc);
LAB_083c6839:
      fVar6 = (fVar1 * (fVar7 - *(float *)(param_1 + 8))) /
              (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) + fVar6;
    }
    if (uVar5 != uVar2) break;
    *(float *)param_1 = fVar6;
    *(float *)(param_1 + 8) = fVar7;
    uVar2 = compOutCode(this,fVar6,fVar7);
  } while( true );
  *(float *)param_2 = fVar6;
  *(float *)(param_2 + 8) = fVar7;
  goto LAB_083c67f0;
}

