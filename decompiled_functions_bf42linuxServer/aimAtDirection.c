// Original: aimAtDirection
// Cleaned: aimAtDirection
// Address: 0x08630D60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PlaneControl::aimAtDirection(dice::bf::ai::Bot*, dice::bf::ai::Information*,
   dice::ref2::Vec3 const&, float, float, float, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::io::PlayerInput*) */

undefined1
dice::bf::ai::PlaneControl::aimAtDirection
          (Bot *param_1,Information *param_2,Vec3 *param_3,float param_4,float param_5,float param_6
          ,Vec3 *param_7,Vec3 *param_8,Vec3 *param_9,PlayerInput *param_10)

{
  byte bVar1;
  undefined1 uVar2;
  float *pfVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  Mat4 *pMVar5;
  int iVar6;
  undefined4 extraout_EDX;
  IPIMobile *pIVar7;
  ushort uVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  bool bVar12;
  IPIControlInfo3d *local_188;
  float local_184;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c [79];
  
  pIVar7 = (IPIMobile *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    pIVar7 = *(IPIMobile **)(param_2 + 0x2c);
  }
  uVar2 = 0;
  if (pIVar7 != (IPIMobile *)0x0) {
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    pfVar3 = (float *)(**(code **)(*(int *)pIVar7 + 0x14))(pIVar7);
    local_15c = *pfVar3;
    local_158 = pfVar3[1];
    local_154 = pfVar3[2];
    lVar9 = (longdouble)(**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7);
    lVar10 = (longdouble)0.0;
    fVar11 = (float)lVar9;
    uVar8 = (ushort)(lVar9 < lVar10) << 8 | (ushort)(NAN(lVar9) || NAN(lVar10)) << 10 |
            (ushort)(lVar9 == lVar10) << 0xe;
    uVar4 = CONCAT22(extraout_var,uVar8);
    if ((char)(uVar8 >> 8) != '@') {
      lVar9 = (longdouble)_DAT_0866ebd4 / lVar9;
      local_15c = (float)((longdouble)local_15c * lVar9);
      local_158 = (float)((longdouble)local_158 * lVar9);
      local_154 = (float)(lVar9 * (longdouble)local_154);
    }
    local_15c = local_15c * _DAT_086644b8;
    local_158 = local_158 * _DAT_086644b8;
    local_154 = _DAT_086644b8 * local_154;
    lVar10 = (longdouble)(**(code **)(*(int *)param_2 + 0x24))(param_2,&local_15c,uVar4,uVar4);
    local_14c[0] = local_15c;
    local_14c[2] = local_154;
    local_14c[1] = 0.0;
    local_184 = (float)(((longdouble)param_6 - lVar10) + ((longdouble)param_6 - lVar10));
    lVar10 = (longdouble)(**(code **)(*(int *)param_2 + 0x24))(param_2,local_14c);
    lVar10 = ((longdouble)param_6 - lVar10) + ((longdouble)param_6 - lVar10);
    if ((longdouble)local_184 < lVar10) {
      local_184 = (float)lVar10;
    }
    local_188 = (IPIControlInfo3d *)0x0;
    if (param_2 != (Information *)0xffffffdc) {
      local_188 = *(IPIControlInfo3d **)(param_2 + 0x38);
    }
    bVar1 = (**(code **)(*(int *)param_1 + 0x180))(param_1);
    local_17c = *(undefined4 *)param_3;
    local_178 = *(undefined4 *)(param_3 + 4);
    local_174 = *(undefined4 *)(param_3 + 8);
    if (bVar1 != 1) {
      local_178 = 0x3eaaa64c;
      lVar10 = (longdouble)(**(code **)(*(int *)param_2 + 0x20))(param_2);
      if (((longdouble)_DAT_086644b8 < lVar10) &&
         (iVar6 = (**(code **)(**(int **)(*(int *)(pIVar7 + 4) + 0x20) + 0x98))
                            (*(int **)(*(int *)(pIVar7 + 4) + 0x20),2,extraout_EDX,extraout_EDX),
         _DAT_086648e8 < fVar11 / *(float *)(*(int *)(iVar6 + 0x14) + 8))) {
        (**(code **)(*(int *)param_1 + 0x17c))(param_1);
      }
    }
    bVar12 = true;
    bVar1 = bVar1 ^ 1;
    pMVar5 = (Mat4 *)(**(code **)(*(int *)param_2 + 0x28))(param_2);
    uVar2 = towardsDirection((Vec3 *)&local_17c,param_4,param_10,pMVar5,local_184,param_6,
                             (bool)bVar1,param_7,param_8,param_9,pIVar7,local_188,param_5,fVar11,
                             bVar12);
  }
  return uVar2;
}

