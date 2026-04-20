/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::exitVehicle
 * Entry: 00404e1c
 * Naming: semantic
 */


/* dice::bf::GameClient::exitVehicle(dice::bf::BFPlayer*, __bool8, __bool8) */

undefined8 __thiscall
dice::bf::GameClient::exitVehicle(GameClient *this,int *param_1,char param_3,undefined1 param_4)

{
  float fVar1;
  ICompositeObject *pIVar3;
  char cVar10;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  ICompositeObject *pIVar8;
  int iVar9;
  undefined8 uVar2;
  
  pIVar3 = (ICompositeObject *)(**(code **)(*param_1 + 0x3c))(param_1);
  if ((pIVar3 != (ICompositeObject *)0x0) &&
     (cVar10 = (**(code **)(*param_1 + 0x54))(param_1), cVar10 == '\0')) {
    reenablePhysics(pIVar3,0);
  }
  param_1[0x20] = *(int *)(pIVar3 + 0x48);
  if (pIVar3 == (ICompositeObject *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c378);
  }
  while (piVar5 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
    if (piVar4 != (int *)0x0) goto LAB_00404f38;
    piVar5 = (int *)piVar5[0x14];
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
  }
  piVar4 = (int *)0x0;
LAB_00404f38:
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if ((param_1 == *(int **)(this + 0x140)) &&
     (cVar10 = (**(code **)(*piVar4 + 0x68))(piVar4), cVar10 == '\x01')) {
    (**(code **)(*(int *)this + 0x9c))(this,0xffffffffffffffff);
  }
  if (param_3 == '\0') {
    (**(code **)(*piVar4 + 0x24))(piVar4,param_4);
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + -0x43;
    }
    iVar7 = piVar4[0x13];
    if ((iVar7 != 0) &&
       (fVar1 = *(float *)(iVar7 + 0x2b8), *(float *)(this + 0x1e8) = fVar1, 0.0 < fVar1)) {
      puVar6 = (undefined8 *)(**(code **)(*(int *)pIVar3 + 0x38))(pIVar3);
      uVar2 = puVar6[1];
      *(undefined8 *)(this + 0x1ec) = *puVar6;
      *(undefined8 *)(this + 500) = uVar2;
      uVar2 = puVar6[3];
      *(undefined8 *)(this + 0x1fc) = puVar6[2];
      *(undefined8 *)(this + 0x204) = uVar2;
      uVar2 = puVar6[5];
      *(undefined8 *)(this + 0x20c) = puVar6[4];
      *(undefined8 *)(this + 0x214) = uVar2;
      uVar2 = puVar6[7];
      *(undefined8 *)(this + 0x21c) = puVar6[6];
      *(undefined8 *)(this + 0x224) = uVar2;
      fVar1 = *(float *)(iVar7 + 0x2b4);
      *(float *)(this + 0x21c) = *(float *)(this + 0x21c) - *(float *)(this + 0x20c) * fVar1;
      *(float *)(this + 0x220) = *(float *)(this + 0x220) - *(float *)(this + 0x210) * fVar1;
      *(float *)(this + 0x224) = *(float *)(this + 0x224) - *(float *)(this + 0x214) * fVar1;
    }
  }
  else {
    (**(code **)(*piVar4 + 0x28))(piVar4);
  }
  if (*(int **)(this + 0x140) != (int *)0x0) {
    if (param_1 != *(int **)(this + 0x140)) {
      iVar7 = ref2::world::getRootParent(pIVar3);
      pIVar8 = (ICompositeObject *)(**(code **)(**(int **)(this + 0x140) + 0x3c))();
      iVar9 = ref2::world::getRootParent(pIVar8);
      if (iVar9 != iVar7) goto LAB_004050e8;
    }
    menu::Vehicle::exitVehicle
              (*(Vehicle **)(menu::hudManager + 0xc),pIVar3,
               (ulonglong)(LZCOUNT(*(int *)(this + 0x140) - (int)param_1) << 0x20) >> 0x25);
  }
LAB_004050e8:
  cVar10 = (**(code **)(*param_1 + 0x54))(param_1);
  if (cVar10 == '\0') {
    iVar7 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar7 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x3c))(param_1);
      disablePhysics(uVar2,0);
      uVar2 = (**(code **)(*param_1 + 0x3c))(param_1);
      resetPhysics(uVar2,0);
    }
  }
  else {
    iVar7 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar7 != 0) {
      iVar7 = (**(code **)(*param_1 + 0x3c))(param_1);
      if ((*(int *)(iVar7 + 0x68) != 0) && (*(char *)(*(int *)(iVar7 + 0x68) + 0xc) == '\0')) {
        uVar2 = (**(code **)(*param_1 + 0x3c))(param_1);
        disableObject(uVar2,0);
      }
    }
  }
  iVar7 = (**(code **)(*param_1 + 0x3c))(param_1);
  if (iVar7 != 0) {
    iVar7 = (**(code **)(*param_1 + 0x3c))(param_1);
    *(float *)(iVar7 + 0x3c) = 474711.0;
  }
  return 1;
}


