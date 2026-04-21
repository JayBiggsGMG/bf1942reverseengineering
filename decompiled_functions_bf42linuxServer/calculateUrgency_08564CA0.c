// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08564CA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBBailOut::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBBailOut::calculateUrgency(BBBailOut *this,Bot *param_1,bool param_2,float param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  longdouble lVar6;
  float local_14;
  
  piVar4 = informationManager;
  if (param_2) {
    local_14 = 1.0;
    uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    iVar2 = *piVar4;
    if (((uVar3 & 0xffff) == 0) ||
       (iVar2 = iVar2 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar3 >> 0x10)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar2 + -8);
    }
    cVar1 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar2,iVar2);
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar1 != '\0'))
    {
      iVar2 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_14 = *(float *)(iVar2 + 8);
    }
    piVar4 = (int *)0x0;
    if (iVar5 != -0x24) {
      piVar4 = *(int **)(iVar5 + 0x24);
    }
    lVar6 = (longdouble)(**(code **)(*piVar4 + 0x14))(piVar4);
    lVar6 = (longdouble)SCurve::calculate((float)((longdouble)_DAT_0866ebd4 - lVar6));
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar2 = *(int *)(this + 0x14);
    lVar6 = (longdouble)JCurve::calculate((float)(lVar6 * (longdouble)local_14) * _DAT_086644ac);
    *(float *)(iVar2 + iVar5 * 4) = (float)(lVar6 * (longdouble)param_3);
    BBPBailOut::init(*(BBPBailOut **)(this + 0xc),(EVP_PKEY_CTX *)param_1);
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar2 * 4);
}

