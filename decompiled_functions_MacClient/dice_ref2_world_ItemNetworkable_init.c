/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::init
 * Entry: 0006d30c
 * Naming: semantic
 */


/* dice::ref2::world::ItemNetworkable::init(void*) */

bool __thiscall dice::ref2::world::ItemNetworkable::init(ItemNetworkable *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  
  *(void **)(this + 0x3c) = param_1;
  uVar5 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar5;
  uVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x300);
  uVar5 = ___cxa_vec_newinit(uVar4,0x10,0x30,0,UPDATE::UPDATE,0);
  *(undefined4 *)(this + 0x4c) = uVar5;
  piVar2 = *(int **)(this + 0x3c);
  if (piVar2 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  if ((piVar6 == (int *)0x0) || (piVar6[0x14] == 0)) {
    iVar7 = (**(code **)(*piVar2 + 0x38))(piVar2);
  }
  else {
    iVar7 = (**(code **)(*piVar6 + 0x6c))();
  }
  iVar3 = *(int *)(this + 0x4c);
  uVar5 = *(undefined4 *)(iVar7 + 0x38);
  uVar1 = *(undefined4 *)(iVar7 + 0x34);
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar7 + 0x30);
  *(undefined4 *)(iVar3 + 8) = uVar1;
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  uVar5 = (**(code **)(**(int **)(this + 0x3c) + 0x108))();
  *(undefined4 *)(*(int *)(this + 0x4c) + 0x20) = uVar5;
  uVar5 = (**(code **)(**(int **)(this + 0x3c) + 0x110))();
  *(undefined4 *)(*(int *)(this + 0x4c) + 0x24) = uVar5;
  uVar8 = (**(code **)(**(int **)(this + 0x3c) + 0x11c))();
  *(undefined1 *)(*(int *)(this + 0x4c) + 0x28) = uVar8;
  uVar5 = (**(code **)(**(int **)(this + 0x3c) + 0x124))();
  *(undefined4 *)(*(int *)(this + 0x4c) + 0x2c) = uVar5;
  return *(int *)(this + 0x4c) != 0;
}


