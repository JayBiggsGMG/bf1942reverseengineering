// Original: initFromObject
// Cleaned: initFromObject
// Address: 0x085E81A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AITemplatePhysical::initFromObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AITemplatePhysical::initFromObject(AITemplatePhysical *this,AIObject *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  longdouble lVar5;
  longdouble lVar6;
  
  if (this[0x1c] == (AITemplatePhysical)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0xc4a4,0xc4a4);
    if (piVar2 == (int *)0x0) {
      lVar6 = (longdouble)_DAT_08685688;
    }
    else {
      lVar5 = (longdouble)(**(code **)(*piVar2 + 0x1c))(piVar2);
      lVar6 = (longdouble)(**(code **)(*piVar2 + 0x2c))(piVar2);
      lVar6 = (longdouble)(float)lVar5 - lVar6;
    }
    *(float *)(this + 4) = (float)lVar6;
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x28))
                              (piVar2,ref2::world::IID_IPhysicsNode,ref2::world::IID_IPhysicsNode);
    if (piVar2 != (int *)0x0) {
      lVar6 = (longdouble)(**(code **)(*piVar2 + 0xa0))(piVar2);
      *(float *)(this + 8) = (float)lVar6;
    }
    piVar2 = IAIEnvironment::instance;
    iVar1 = *IAIEnvironment::instance;
    uVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar2 = (int *)(**(code **)(iVar1 + 0xf0))(piVar2,uVar3);
    if (piVar2 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x1c))(piVar2);
      *(float *)(this + 0xc) =
           (pfVar4[3] - *pfVar4) * (pfVar4[4] - pfVar4[1]) * (pfVar4[5] - pfVar4[2]);
      lVar6 = (longdouble)(**(code **)(*piVar2 + 0x20))(piVar2);
      *(float *)(this + 0x14) = (float)lVar6;
    }
    this[0x1c] = (AITemplatePhysical)0x1;
  }
  return;
}

