/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPScoutInfantery::init
 * Entry: 006aef98
 * Naming: semantic
 */


/* dice::bf::ai::BBPScoutInfantery::init(dice::ref2::Vec3 const&, dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::BBPScoutInfantery::init(BBPScoutInfantery *this,Vec3 *param_1,Bot *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  iVar6 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
  uVar1 = *(undefined4 *)(param_1 + 4);
  puVar3 = (undefined4 *)(iVar6 * 0xc + *(int *)(this + 0xc));
  *puVar3 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  iVar6 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
  pfVar4 = (float *)(*(int *)(this + 0xc) + iVar6 * 0xc);
  dVar8 = (double)(pfVar4[2] * pfVar4[2] + *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1]);
  dVar7 = (double)_fabs((double)(float)(dVar8 - 1.0));
  if (1.1920929e-07 <= (float)dVar7) {
    dVar7 = (double)_fabs(dVar8);
    if (1.1920929e-07 <= (float)dVar7) {
      dVar7 = (double)_sqrt(dVar8);
      fVar5 = 1.0 / (float)dVar7;
      *pfVar4 = *pfVar4 * fVar5;
      pfVar4[1] = pfVar4[1] * fVar5;
      pfVar4[2] = pfVar4[2] * fVar5;
    }
    else {
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
    }
  }
  iVar6 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
  *(undefined1 *)(*(int *)(this + 4) + iVar6) = 1;
  return;
}


