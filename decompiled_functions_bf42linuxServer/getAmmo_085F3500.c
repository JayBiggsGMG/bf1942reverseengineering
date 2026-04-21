// Original: getAmmo
// Cleaned: getAmmo
// Address: 0x085F3500


/* dice::bf::ai::IPIUnit::getAmmo(float) */

longdouble __thiscall dice::bf::ai::IPIUnit::getAmmo(IPIUnit *this,float param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int *piVar5;
  float local_14;
  int *local_10;
  
  if (*(float *)(this + 0x18) < param_1) {
    piVar5 = (int *)0x0;
    *(float *)(this + 0x18) = param_1;
    if (*(int *)(this + 4) != -0x24) {
      piVar5 = *(int **)(*(int *)(this + 4) + 0x34);
    }
    if (piVar5 == (int *)0x0) {
LAB_085f359c:
      return (longdouble)1;
    }
    local_14 = 0.0;
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x20))(piVar5);
    for (local_10 = (int *)*puVar3; iVar4 = (**(code **)(*piVar5 + 0x20))(piVar5),
        local_10 != *(int **)(iVar4 + 4); local_10 = local_10 + 1) {
      piVar1 = (int *)*local_10;
      if (piVar1 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1);
        if ((float)iVar4 < 0.0) goto LAB_085f359c;
        local_14 = (float)iVar4 + local_14;
      }
    }
    iVar4 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),3,extraout_ECX,extraout_ECX);
    fVar2 = (float)*(uint *)(*(int *)(iVar4 + 8) + 4);
    if (0.0 < fVar2) {
      *(float *)(this + 0x14) = local_14 / fVar2;
    }
    else {
      *(undefined4 *)(this + 0x14) = 0x3f800000;
    }
  }
  return (longdouble)*(float *)(this + 0x14);
}

