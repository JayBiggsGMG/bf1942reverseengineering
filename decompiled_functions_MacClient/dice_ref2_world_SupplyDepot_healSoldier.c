/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::healSoldier
 * Entry: 0015fb9c
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::healSoldier(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::SupplyDepot::healSoldier(SupplyDepot *this,IPlayerObject *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if ((iVar2 == 0x9493) &&
     (piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,&DAT_0000c4a4,&DAT_0000c4a4),
     piVar3 != (int *)0x0)) {
    iVar2 = *(int *)(this + 0x138);
    if (iVar2 == -1) {
      (**(code **)(*(int *)param_1 + 0xf0))(-(double)*(float *)(this + 0x154),param_1);
    }
    else {
      dVar6 = (double)*(float *)(this + 0x154);
      if ((double)(float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0) <= dVar6) {
        dVar6 = (double)(**(code **)(*piVar3 + 0x1c))();
        dVar4 = (double)(**(code **)(*piVar3 + 0x14))(piVar3);
        fVar1 = (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0) -
                (float)(dVar4 - dVar6);
        if (0.0 <= fVar1) {
          fVar1 = (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0) - fVar1;
        }
        else {
          fVar1 = (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0);
        }
        dVar6 = (double)fVar1;
        (**(code **)(*(int *)param_1 + 0xf0))
                  ((double)(float)((double)CONCAT44(0x43300000,-iVar2) - 4503599627370496.0),param_1
                  );
        *(int *)(this + 0x138) = *(int *)(this + 0x138) - (int)dVar6;
      }
      else {
        dVar4 = (double)(**(code **)(*piVar3 + 0x1c))();
        dVar5 = (double)(**(code **)(*piVar3 + 0x14))(piVar3);
        dVar5 = (double)(float)(dVar6 - (double)(float)(dVar5 - dVar4));
        dVar4 = dVar6;
        if (0.0 <= dVar5) {
          dVar4 = (double)(float)(dVar6 - dVar5);
        }
        (**(code **)(*(int *)param_1 + 0xf0))(-dVar6,param_1);
        iVar2 = FUN_007a4420(dVar4);
        *(int *)(this + 0x138) = *(int *)(this + 0x138) - iVar2;
      }
    }
  }
  return;
}


