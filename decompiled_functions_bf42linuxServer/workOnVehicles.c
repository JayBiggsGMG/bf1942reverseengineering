// Original: workOnVehicles
// Cleaned: workOnVehicles
// Address: 0x0832AF80


/* dice::ref2::world::SupplyDepot::workOnVehicles() */

void __thiscall dice::ref2::world::SupplyDepot::workOnVehicles(SupplyDepot *this)

{
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float *unaff_EBX;
  IPlayerObject *pIVar6;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar1 = (int *)(**(code **)(*objectManager + 0x8c))(objectManager);
  local_40 = *(int *)(*piVar1 + 8);
  uVar5 = extraout_ECX;
  if (local_40 != *piVar1) {
    do {
      piVar3 = *(int **)(local_40 + 0x14);
      pIVar6 = (IPlayerObject *)0x0;
      if (piVar3 != (int *)0x0) {
        pIVar6 = (IPlayerObject *)
                 (**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,unaff_EBX,unaff_EBX);
        uVar5 = extraout_ECX_00;
      }
      if (*(int *)(pIVar6 + 0x50) == 0) {
        pfVar2 = (float *)0x0;
        if (pIVar6 != (IPlayerObject *)0x0) {
          pfVar2 = (float *)(**(code **)(*(int *)pIVar6 + 8))(pIVar6,IID_ICompositeObject,0,0);
          uVar5 = extraout_ECX_02;
        }
        while (unaff_EBX = pfVar2, unaff_EBX != (float *)0x0) {
          piVar3 = (int *)(**(code **)((int)*unaff_EBX + 8))
                                    (unaff_EBX,IID_IPlayerControlObject,uVar5,uVar5);
          if (piVar3 != (int *)0x0) goto LAB_0832b04d;
          piVar3 = (int *)unaff_EBX[0x14];
          pfVar2 = (float *)0x0;
          uVar5 = extraout_ECX_03;
          if (piVar3 != (int *)0x0) {
            pfVar2 = (float *)(**(code **)(*piVar3 + 8))
                                        (piVar3,IID_ICompositeObject,unaff_EBX,unaff_EBX);
            uVar5 = extraout_ECX_04;
          }
        }
        piVar3 = (int *)0x0;
LAB_0832b04d:
        iVar4 = (**(code **)(*piVar3 + 0x74))(piVar3);
        if ((((iVar4 == *(int *)(this + 0x108)) || (*(int *)(this + 0x108) == 0)) &&
            (piVar3 = *(int **)(pIVar6 + 0x4c), piVar3 != (int *)0x0)) &&
           (iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3), iVar4 != CID_BFSoldierTemplate)) {
          unaff_EBX = (float *)(**(code **)(*(int *)this + 0x38))(this);
          pfVar2 = (float *)(**(code **)(*(int *)pIVar6 + 0x38))(pIVar6);
          local_3c = *pfVar2 - *unaff_EBX;
          local_38 = pfVar2[1] - unaff_EBX[1];
          local_34 = pfVar2[2] - unaff_EBX[2];
          local_2c = local_3c;
          local_28 = local_38;
          local_24 = local_34;
          if (SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38) <=
              *(float *)(*(int *)(this + 0x104) + 0x138)) {
            if (this[0x151] != (SupplyDepot)0x0) {
              reloadAmmo(this,pIVar6);
            }
            if (this[0x150] != (SupplyDepot)0x0) {
              repairVehicle(this,pIVar6);
            }
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_40);
      uVar5 = extraout_ECX_01;
    } while (local_40 != *piVar1);
  }
  return;
}

