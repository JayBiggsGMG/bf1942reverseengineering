// Original: getBoundingRadius
// Cleaned: getBoundingRadius
// Address: 0x0819B670


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getBoundingRadius()
   const */

longdouble __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getBoundingRadius
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined2 uVar4;
  int *piVar5;
  float *pfVar6;
  undefined2 extraout_var;
  ushort uVar7;
  longdouble lVar8;
  longdouble lVar9;
  float local_10;
  
  lVar8 = (longdouble)0;
  if ((*(uint *)(this + 4) & 1) == 0) {
    if ((*(uint *)(this + 4) & 0x80000) == 0) {
      lVar8 = (longdouble)*(float *)(this + 0xb4);
    }
    else {
      local_10 = 0.0;
      piVar5 = *(int **)(this + 0x5c);
      if (piVar5 != (int *)0x0) {
        lVar8 = (longdouble)(**(code **)(*piVar5 + 0x20))(piVar5);
        local_10 = (float)lVar8;
      }
      piVar5 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      uVar4 = 0;
      for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0x15]) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x6c))(piVar5);
        fVar1 = *pfVar6;
        fVar2 = pfVar6[1];
        fVar3 = pfVar6[2];
        lVar8 = (longdouble)(**(code **)(*piVar5 + 0x48))(piVar5);
        lVar8 = (longdouble)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) + lVar8;
        if (lVar8 <= (longdouble)local_10) {
          lVar8 = (longdouble)local_10;
        }
        local_10 = (float)lVar8;
        uVar4 = extraout_var;
      }
      lVar8 = (longdouble)*(float *)(this + 0xb4);
      lVar9 = (longdouble)local_10;
      uVar7 = (ushort)(lVar9 < lVar8) << 8 | (ushort)(NAN(lVar9) || NAN(lVar8)) << 10 |
              (ushort)(lVar9 == lVar8) << 0xe;
      if ((char)(uVar7 >> 8) != '@') {
        *(float *)(this + 0xb4) = local_10;
        (**(code **)(*(int *)this + 0x2c))(this,0x280020,0,CONCAT22(uVar4,uVar7));
        lVar8 = (longdouble)*(float *)(this + 0xb4);
      }
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfff7ffff;
    }
  }
  return lVar8;
}

