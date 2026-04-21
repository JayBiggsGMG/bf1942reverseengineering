// Original: getControlPointInfo
// Cleaned: getControlPointInfo
// Address: 0x085EC3B0


/* dice::bf::ai::BFEnvironment::getControlPointInfo(int, dice::ref2::Vec3&, float&) */

void __thiscall
dice::bf::ai::BFEnvironment::getControlPointInfo
          (BFEnvironment *this,int param_1,Vec3 *param_2,float *param_3)

{
  ControlPoint *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  longdouble lVar5;
  
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
  this_00 = *(ControlPoint **)(param_1 * 4 + *piVar3);
  puVar4 = (undefined4 *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
  uVar1 = *puVar4;
  uVar2 = puVar4[2];
  *(undefined4 *)(param_2 + 4) = puVar4[1];
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)param_2 = uVar1;
  lVar5 = (longdouble)ref2::world::ControlPoint::getRadius(this_00);
  *param_3 = (float)lVar5;
  return;
}

