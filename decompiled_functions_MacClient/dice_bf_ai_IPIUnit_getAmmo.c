/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::getAmmo
 * Entry: 0066ba60
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::getAmmo(float) */

double __thiscall dice::bf::ai::IPIUnit::getAmmo(IPIUnit *this,float param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (*(float *)(this + 0x18) < param_1) {
    *(float *)(this + 0x18) = param_1;
    if ((ulonglong)*(uint *)(this + 4) == 0xffffffffffffffdc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(*(uint *)(this + 4) + 0x34);
    }
    if (piVar5 == (int *)0x0) {
      dVar8 = 1.0;
    }
    else {
      dVar8 = 0.0;
      puVar1 = (undefined4 *)(**(code **)(*piVar5 + 0x20))(piVar5);
      dVar9 = 4503601774854144.0;
      dVar10 = 0.0;
      for (piVar6 = (int *)*puVar1; piVar3 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5),
          piVar6 != (int *)(*piVar3 + piVar3[1] * 4); piVar6 = piVar6 + 1) {
        if ((int *)*piVar6 != (int *)0x0) {
          uVar2 = (**(code **)(*(int *)*piVar6 + 0x28))();
          dVar7 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - dVar9);
          if (dVar7 < dVar10) {
            return 1.0;
          }
          dVar8 = (double)(float)(dVar8 + dVar7);
        }
      }
      iVar4 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(this + 4) + 0x20),3);
      dVar9 = (double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar4 + 8) + 4))
                             - 4503599627370496.0);
      if (0.0 < dVar9) {
        *(float *)(this + 0x14) = (float)(dVar8 / dVar9);
      }
      else {
        *(float *)(this + 0x14) = 1.0;
      }
      dVar8 = (double)*(float *)(this + 0x14);
    }
  }
  else {
    dVar8 = (double)*(float *)(this + 0x14);
  }
  return dVar8;
}


