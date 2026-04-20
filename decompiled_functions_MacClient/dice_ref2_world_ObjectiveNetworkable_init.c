/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveNetworkable::init
 * Entry: 00072580
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::ObjectiveNetworkable::init(ObjectiveNetworkable *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  int iVar6;
  int *piVar7;
  double dVar8;
  
  *(void **)(this + 0x3c) = param_1;
  uVar5 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar5;
  uVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x140);
  iVar6 = ___cxa_vec_newinit(uVar4,0x10,0x14,0,UPDATE::UPDATE,0);
  *(int *)(this + 0x4c) = iVar6;
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    piVar2 = *(int **)(this + 0x3c);
    if (piVar2 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
      iVar6 = (**(code **)(*piVar2 + 0x38))(piVar2);
    }
    else {
      iVar6 = (**(code **)(*piVar7 + 0x6c))();
    }
    iVar3 = *(int *)(this + 0x4c);
    uVar5 = *(undefined4 *)(iVar6 + 0x38);
    uVar1 = *(undefined4 *)(iVar6 + 0x34);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar5;
    dVar8 = (double)(**(code **)(**(int **)(this + 0x3c) + 0x110))();
    uVar4 = 1;
    *(float *)(*(int *)(this + 0x4c) + 4) = (float)dVar8;
  }
  return uVar4;
}


