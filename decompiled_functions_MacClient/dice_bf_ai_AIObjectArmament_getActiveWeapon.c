/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::getActiveWeapon
 * Entry: 006581b4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::getActiveWeapon() const */

ulonglong __thiscall dice::bf::ai::AIObjectArmament::getActiveWeapon(AIObjectArmament *this)

{
  int iVar4;
  ulonglong uVar1;
  ulonglong uVar2;
  int *piVar5;
  longlong lVar3;
  
  iVar4 = (**(code **)(**(int **)(this + 4) + 0x10))();
  piVar5 = *(int **)(iVar4 + 0x4c);
  iVar4 = (**(code **)(*piVar5 + 0x28))(piVar5,&DAT_0000c4c2);
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*piVar5 + 0x28))(piVar5,0x9493);
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
      lVar3 = (**(code **)(*piVar5 + 0x198))();
      uVar1 = 0xffffffffffffffff;
      if (-2 < (int)(lVar3 - 1U)) {
        uVar1 = lVar3 - 1U;
      }
    }
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x18);
    if (*(int *)(*(int *)(this + 8) + *(uint *)(this + 0x18) * 4) == 0) {
      uVar2 = 0;
      iVar4 = 0;
      for (uVar1 = (ulonglong)*(uint *)(this + 0xc); uVar1 != 0; uVar1 = uVar1 - 1) {
        if (*(int *)(*(int *)(this + 8) + iVar4) != 0) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + 4;
      }
      uVar1 = 0xffffffffffffffff;
    }
  }
  return uVar1;
}


