// Original: _setVehicle
// Cleaned: setVehicle
// Address: 0x08059440


/* dice::bf::BFPlayer::_setVehicle(dice::ref2::world::IObject*, int) */

undefined4 __thiscall dice::bf::BFPlayer::_setVehicle(BFPlayer *this,IObject *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_1 != (IObject *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_ICompositeObject);
    while (piVar5 = piVar4, piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))
                                (piVar5,ref2::world::IID_IPlayerControlObject,piVar5,piVar5);
      if (piVar4 != (int *)0x0) goto LAB_080594af;
      piVar1 = (int *)piVar5[0x14];
      piVar4 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))
                                  (piVar1,ref2::world::IID_ICompositeObject,piVar5,piVar5);
      }
    }
    piVar4 = (int *)0x0;
LAB_080594af:
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x34))(piVar4);
      iVar7 = 0;
      puVar6 = (undefined4 *)*piVar5;
      puVar2 = (undefined4 *)*puVar6;
      for (puVar3 = puVar2; puVar3 != puVar6; puVar3 = (undefined4 *)*puVar3) {
        iVar7 = iVar7 + 1;
      }
      if (iVar7 != 0) {
        if (*(int **)(this + 0x4c) != (int *)0x0) {
          puVar6 = *(undefined4 **)(this + 0x4c);
          (**(code **)(**(int **)(this + 0x4c) + 0x9c))(puVar6,5,this,puVar2);
          (**(code **)(**(int **)(this + 0x4c) + 0x9c))(*(undefined4 *)(this + 0x4c),3,this);
        }
        *(int *)(this + 0x54) = param_2;
        piVar5 = (int *)0x0;
        if (param_1 != (IObject *)0x0) {
          piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))
                                    (param_1,ref2::world::IID_IPlayerObject,puVar6,puVar6);
        }
        *(int **)(this + 0x4c) = piVar5;
        (**(code **)(*piVar5 + 0x9c))(*(undefined4 *)(this + 0x4c),2,this,puVar6);
        (**(code **)(**(int **)(this + 0x4c) + 0x9c))(*(undefined4 *)(this + 0x4c),4,this);
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x34))(piVar4);
        *(undefined4 *)(this + 0x50) = *(undefined4 *)(*(int *)*puVar6 + 8);
        return 1;
      }
    }
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return 1;
}

