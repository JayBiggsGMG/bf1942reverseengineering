/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::startEndEffect
 * Entry: 0015c9fc
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::startEndEffect() */

void __thiscall dice::ref2::world::Projectile::startEndEffect(Projectile *this)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar5;
  char cVar7;
  ulonglong uVar3;
  undefined4 *puVar6;
  undefined8 uVar8;
  double dVar9;
  
  iVar1 = *(int *)(this + 0x4c);
  if (this == (Projectile *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  while (piVar5 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar4 != (int *)0x0) goto LAB_0015cad0;
    piVar5 = (int *)piVar5[0x14];
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
  }
  piVar4 = (int *)0x0;
LAB_0015cad0:
  if ((*(char *)(iVar1 + 0x18e) == '\0') || (piVar4 == (int *)0x0)) {
    iVar2 = *(int *)(iVar1 + 0x1b8);
    if (iVar2 != 0) {
      puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(this);
      (**(code **)(*bf::game + 100))(bf::game,*puVar6,puVar6[1],puVar6[2],iVar2,0,0x3f800000,0);
    }
  }
  else {
    cVar7 = (**(code **)(*piVar4 + 0xf4))(piVar4);
    if (cVar7 == '\0') {
      dVar9 = 1.0;
      uVar8 = (**(code **)(*piVar4 + 100))(piVar4);
      uVar3 = (**(code **)(*materialManager + 0x50))
                        (0x3ff0000000000000,materialManager,*(undefined4 *)(iVar1 + 0x208),uVar8);
    }
    else {
      dVar9 = 1.0;
      uVar3 = (**(code **)(*materialManager + 0x50))
                        (0x3ff0000000000000,materialManager,*(undefined4 *)(iVar1 + 0x208),1);
    }
    if ((uVar3 & 0xffffffff) != 0) {
      puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(this);
      (**(code **)(*bf::game + 100))(bf::game,*puVar6,puVar6[1],puVar6[2],uVar3,0,(float)dVar9,0);
    }
  }
  if ((*(int *)(iVar1 + 0x1a0) == 1) || (*(int *)(iVar1 + 0x1a0) == 4)) {
    uVar8 = (**(code **)(*materialManager + 0x54))(materialManager,*(undefined4 *)(iVar1 + 0x208));
    canTK(this);
    puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(this);
    (**(code **)(*bf::game + 0x38))
              ((double)*(float *)(iVar1 + 0x1e0),uVar8,(double)*(float *)(iVar1 + 0x200),
               (double)*(float *)(iVar1 + 0x204),bf::game,*puVar6,puVar6[1],puVar6[2]);
  }
  return;
}


