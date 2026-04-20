// Original: positionChanged
// Cleaned: positionChanged
// Address: 0x085DCBA0


/* dice::bf::ai::AIObjectMobile::positionChanged() */

void __thiscall dice::bf::ai::AIObjectMobile::positionChanged(AIObjectMobile *this)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  uVar1 = *puVar3;
  iVar4 = (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  local_10 = *(undefined4 *)(iVar4 + 8);
  local_14 = uVar1;
  cVar2 = (**(code **)(*IAIPathfinding::instance + 0x78))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(this + 0x14) + 4),&local_14);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
    *(undefined4 *)(this + 0x20) = *puVar3;
    *(undefined4 *)(this + 0x24) = puVar3[1];
    *(undefined4 *)(this + 0x28) = puVar3[2];
    this[0x2c] = (AIObjectMobile)0x1;
  }
  return;
}

