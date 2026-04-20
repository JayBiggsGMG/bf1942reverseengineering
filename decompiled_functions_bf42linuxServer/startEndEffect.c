// Original: startEndEffect
// Cleaned: startEndEffect
// Address: 0x08326600


/* dice::ref2::world::Projectile::startEndEffect() */

void __thiscall dice::ref2::world::Projectile::startEndEffect(Projectile *this)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  longdouble lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  iVar1 = *(int *)(this + 0x4c);
  piVar3 = (int *)0x0;
  if (this != (Projectile *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)this + 8))();
  }
  while (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 0x28))();
    if (piVar4 != (int *)0x0) goto LAB_08326672;
    piVar4 = piVar3 + 0x14;
    piVar3 = (int *)0x0;
    if ((int *)*piVar4 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)*piVar4 + 8))();
    }
  }
  piVar4 = (int *)0x0;
LAB_08326672:
  if ((*(char *)(iVar1 + 0x14e) == '\0') || (piVar4 == (int *)0x0)) {
    if (*(int *)(iVar1 + 0x170) == 0) goto LAB_08326725;
    iVar5 = *bf::game;
  }
  else {
    cVar2 = (**(code **)(*piVar4 + 0xf4))();
    if (cVar2 == '\0') {
      iVar5 = *materialManager;
      (**(code **)(*piVar4 + 100))();
      iVar5 = (**(code **)(iVar5 + 0x50))();
    }
    else {
      iVar5 = (**(code **)(*materialManager + 0x50))();
    }
    if (iVar5 == 0) goto LAB_08326725;
    iVar5 = *bf::game;
  }
  (**(code **)(*(int *)this + 0x38))(this);
  (**(code **)(iVar5 + 100))();
LAB_08326725:
  if ((*(int *)(iVar1 + 0x160) == 1) || (*(int *)(iVar1 + 0x160) == 4)) {
    lVar7 = (longdouble)(**(code **)(*materialManager + 0x54))();
    fVar10 = (float)lVar7;
    iVar5 = *bf::game;
    canTK(this);
    uVar15 = *(undefined4 *)(iVar1 + 0x1b0);
    uVar14 = *(undefined4 *)(this + 0x140);
    uVar13 = *(undefined4 *)(this + 300);
    uVar12 = 0;
    uVar11 = *(undefined4 *)(this + 0x108);
    uVar9 = *(undefined4 *)(iVar1 + 0x1b8);
    uVar8 = *(undefined4 *)(iVar1 + 400);
    puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this);
    (**(code **)(iVar5 + 0x38))
              (bf::game,*puVar6,puVar6[1],puVar6[2],uVar8,uVar9,fVar10,uVar11,uVar12,uVar13,uVar14,
               uVar15);
  }
  return;
}

