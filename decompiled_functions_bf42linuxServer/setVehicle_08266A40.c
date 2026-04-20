// Original: setVehicle
// Cleaned: setVehicle
// Address: 0x08266A40


/* dice::ref2::world::Player::setVehicle(dice::ref2::world::IObject*, int) */

undefined4 __thiscall
dice::ref2::world::Player::setVehicle(Player *this,IObject *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  ICompositeObject *pIVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined8 uVar9;
  
  uVar5 = IID_IEntryPointObject;
  piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x3c))
                            (objectTemplateManager,param_1,IID_IEntryPointObject,param_2);
  uVar8 = 0;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IEntryPointObject,uVar5,uVar5);
    piVar2 = *(int **)(this + 0x14);
    piVar7 = piVar3;
    if (piVar2 != (int *)0x0) {
      uVar9 = (**(code **)(*piVar2 + 0x14))(piVar2);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar6 = (int)uVar9;
      if ((iVar6 != 0) &&
         (cVar1 = (**(code **)(**(int **)(this + 0x14) + 0x10))
                            (*(undefined4 *)(this + 0x14),this,iVar6,iVar6), uVar5 = extraout_EDX,
         cVar1 == '\0')) {
        return 0;
      }
      piVar7 = (int *)0x0;
      if (*(int **)(this + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x18) + 0x9c))(*(undefined4 *)(this + 0x18),5,this,uVar5);
        piVar7 = (int *)(**(code **)(**(int **)(this + 0x18) + 0x9c))
                                  (*(undefined4 *)(this + 0x18),3,this);
      }
    }
    if ((piVar3 == (int *)0x0) ||
       (cVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,this,this + 0x20,piVar7), cVar1 == '\0')) {
      uVar8 = 0;
    }
    else {
      *(int **)(this + 0x14) = piVar3;
      pIVar4 = (ICompositeObject *)
               (**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,extraout_ECX,extraout_ECX);
      if (pIVar4 == (ICompositeObject *)0x0) {
        uVar5 = 0;
      }
      else {
        piVar2 = (int *)getRootParent(pIVar4);
        uVar5 = 0;
        if (piVar2 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,piVar3,piVar3);
        }
      }
      *(undefined4 *)(this + 0x18) = uVar5;
      iVar6 = *objectTemplateManager;
      uVar5 = (**(code **)(*(int *)this + 0x44))(this);
      uVar5 = (**(code **)(*(int *)this + 0x3c))(this,IID_ICameraObject,IID_ICameraObject,uVar5);
      piVar2 = (int *)(**(code **)(iVar6 + 0x3c))(objectTemplateManager,uVar5);
      if (piVar2 == (int *)0x0) {
        uVar8 = 0;
        uVar5 = extraout_ECX_00;
      }
      else {
        uVar8 = (**(code **)(*piVar2 + 8))(piVar2,IID_ICameraObject,piVar2,piVar2);
        uVar5 = extraout_ECX_01;
      }
      *(undefined4 *)(this + 0x1c) = uVar8;
      (**(code **)(**(int **)(this + 0x18) + 0x9c))(*(undefined4 *)(this + 0x18),2,this,uVar5);
      (**(code **)(**(int **)(this + 0x18) + 0x9c))(*(undefined4 *)(this + 0x18),4,this);
      uVar8 = 1;
    }
  }
  return uVar8;
}

