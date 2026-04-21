// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085EDC00


/* dice::bf::ai::(anonymous
   namespace)::InfoEnemyPredicate::includeInformation(dice::bf::ai::Information*) const */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::InfoEnemyPredicate::includeInformation
          (InfoEnemyPredicate *this,Information *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((*(uint *)(param_1 + 0x10) >> 3 & 1) != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
    if (*(int *)(this + 4) != iVar2) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 100))
                        (*(int **)(param_1 + 0x20),param_1,iVar2,iVar2);
      cVar1 = vehicleOccupied(uVar3,*(int *)(this + 4));
      if (cVar1 != '\0') {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

