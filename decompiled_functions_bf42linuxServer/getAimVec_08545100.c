// Original: getAimVec
// Cleaned: getAimVec
// Address: 0x08545100


/* dice::bf::ai::BAPAAimAtPoint3d::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float, float, float, bool) */

BAPAAimAtPoint3d __thiscall
dice::bf::ai::BAPAAimAtPoint3d::getAimVec
          (BAPAAimAtPoint3d *this,Mat4 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,
          float param_5,float param_6,float param_7,float param_8,bool param_9)

{
  float fVar1;
  int *piVar2;
  BAPAAimAtPoint3d BVar3;
  uint uVar4;
  longdouble lVar5;
  BAPAAimAtPoint3d *pBVar6;
  BAPAAimAtPoint3d *pBVar7;
  BAPAAimAtPoint3d *pBVar8;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar2 = IAITimer::instance;
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPAAimAtPoint3d.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x53;
  fVar1 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  *(float *)(this + 0x108) = param_6;
  if ((byte)(param_6 < 0.0 | (byte)((ushort)((ushort)NAN(param_6) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_6 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar1 = 1.0 / param_6;
  }
  *(float *)(this + 0x10c) = fVar1;
  *(float *)(this + 0x114) = param_7;
  lVar5 = (longdouble)(**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
  *(float *)(this + 0x110) = (float)(lVar5 * (longdouble)param_8);
  local_2c = (*(float *)(this + 0x1bc) - *(float *)(param_1 + 0x30)) + *(float *)(this + 0x18) +
             *(float *)param_2;
  local_28 = (*(float *)(this + 0x1c0) - *(float *)(param_1 + 0x34)) + *(float *)(this + 0x1c) +
             *(float *)(param_2 + 4);
  local_24 = (*(float *)(this + 0x1c4) - *(float *)(param_1 + 0x38)) + *(float *)(this + 0x20) +
             *(float *)(param_2 + 8);
  lVar5 = (longdouble)(**(code **)(*piVar2 + 8))(piVar2);
  pBVar7 = this + 0xb4;
  Aimer::addTargetSample((Aimer *)(this + 0x108),(Vec3 *)&local_2c,param_3,(float)lVar5);
  pBVar8 = this + 0x100;
  pBVar6 = this + 0xa8;
  lVar5 = (longdouble)(**(code **)(*piVar2 + 8))(piVar2,param_5);
  BVar3 = (BAPAAimAtPoint3d)
          Aimer::getFiringDirection
                    ((Aimer *)(this + 0x108),(float)lVar5,param_5,param_9,(Vec3 *)pBVar6,
                     (Vec3 *)pBVar7,(float *)pBVar8);
  this[0x104] = BVar3;
  *(undefined4 *)param_4 = *(undefined4 *)(this + 0xa8);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(this + 0xb0);
  *(float *)(this + 0xb4) = *(float *)(this + 0xf0) + *(float *)(this + 0xb4);
  *(float *)(this + 0xb8) = *(float *)(this + 0xf4) + *(float *)(this + 0xb8);
  *(float *)(this + 0xbc) = *(float *)(this + 0xf8) + *(float *)(this + 0xbc);
  return this[0x104];
}

