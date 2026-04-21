/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::exitPlayer
 * Entry: 00157b08
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00157c40) */
/* WARNING: Removing unreachable block (ram,0x00157d20) */
/* dice::ref2::world::PlayerControlObject::exitPlayer() */

undefined4 __thiscall dice::ref2::world::PlayerControlObject::exitPlayer(PlayerControlObject *this)

{
  undefined4 uVar1;
  char cVar8;
  ICompositeObject *pIVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar9;
  double dVar10;
  
  iVar6 = *(int *)(this + 0x4c);
  uVar1 = *(undefined4 *)(this + 0x130);
  if (*(int **)(this + 300) != (int *)0x0) {
    cVar8 = (**(code **)(**(int **)(this + 300) + 0x54))();
    if (cVar8 == '\0') {
      if (this == (PlayerControlObject *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        pIVar2 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
        piVar3 = (int *)internalFindChildOfLodSelectorCID
                                  (pIVar2,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xc4e0);
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
        }
      }
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))();
        (**(code **)(*piVar3 + 0x10))(0);
      }
    }
    piVar3 = *(int **)(this + 0x130);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      while (piVar3 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
        if (piVar5 != (int *)0x0) goto LAB_00157cc8;
        piVar3 = (int *)piVar3[0x14];
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      piVar5 = (int *)0x0;
LAB_00157cc8:
      (**(code **)(*piVar5 + 0x28))();
    }
    uVar4 = (**(code **)(**(int **)(this + 300) + 0x48))();
    *(undefined4 *)(this + 0x11c) = uVar4;
    *(undefined8 *)(this + 0x120) = WorldPref::mWorldTime;
    *(undefined4 *)(this + 300) = 0;
    this[0x118] = (PlayerControlObject)0x0;
    piVar3 = (int *)getRootParent((ICompositeObject *)this);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      while (piVar3 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
        if (piVar5 != (int *)0x0) goto LAB_00157da8;
        piVar3 = (int *)piVar3[0x14];
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      piVar5 = (int *)0x0;
LAB_00157da8:
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x70))();
      }
    }
    piVar3 = *(int **)(this + 0x130);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x60))(piVar3,0);
    }
    if (*(char *)(iVar6 + 0x2a8) != '\0') {
      iVar6 = 0;
      for (uVar9 = 0; uVar9 < *(uint *)(this + 0x184); uVar9 = uVar9 + 1) {
        piVar3 = (int *)(*(int *)(this + 0x180) + iVar6);
        iVar6 = iVar6 + 4;
        *(undefined1 *)(*piVar3 + 0x144) = 1;
      }
    }
    cVar8 = (**(code **)(*(int *)this + 0x158))(this);
    if ((cVar8 != '\0') && (iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar6 != 0)) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x74))(this);
      if (piVar3 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      dVar10 = 0.0;
      while (iVar6 != 0) {
        iVar7 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
        if (iVar7 == 0x9478) {
          *(float *)(iVar6 + 0x10c) = (float)dVar10;
          *(float *)(iVar6 + 0x110) = (float)dVar10;
          *(float *)(iVar6 + 0x114) = (float)dVar10;
        }
        piVar3 = *(int **)(iVar6 + 0x54);
        if (piVar3 == (int *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
    }
  }
  return uVar1;
}


