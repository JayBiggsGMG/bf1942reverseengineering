// Original: updateObject
// Cleaned: updateObject
// Address: 0x081ABBD0


/* dice::ref2::world::QuadTreeCuller::updateObject(unsigned int, dice::ref2::Vec3 const&, float) */

undefined4 __thiscall
dice::ref2::world::QuadTreeCuller::updateObject
          (QuadTreeCuller *this,uint param_1,Vec3 *param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  longdouble extraout_ST0;
  float fVar5;
  float fVar6;
  float fVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
  fVar5 = *(float *)param_1 - *(float *)(iVar2 + 0x30);
  fVar6 = *(float *)(param_1 + 4) - *(float *)(iVar2 + 0x34);
  fVar7 = *(float *)(param_1 + 8) - *(float *)(iVar2 + 0x38);
  if (1.0 <= fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) {
    uVar4 = (ushort)(0.0 < param_3) << 8 | (ushort)NAN(param_3) << 10 |
            (ushort)(param_3 == 0.0) << 0xe;
    if ((char)(uVar4 >> 8) == '\0') {
      uVar4 = (**(code **)(*piVar1 + 0x48))(piVar1);
      param_3 = (float)extraout_ST0;
    }
    (**(code **)(*(int *)this + 0x18))(this,param_1,uVar4,uVar4,fVar5,fVar6,fVar7);
    uVar3 = (**(code **)(*(int *)this + 0x10))(this,param_2,param_3,piVar1);
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

