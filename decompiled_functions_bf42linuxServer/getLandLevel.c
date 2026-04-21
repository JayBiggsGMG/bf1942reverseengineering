// Original: getLandLevel
// Cleaned: getLandLevel
// Address: 0x085FB000


/* dice::bf::ai::AStarLocalSearch::getLandLevel(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos&) */

int __thiscall
dice::bf::ai::AStarLocalSearch::getLandLevel
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2)

{
  byte bVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  iVar4 = *(int *)(this + 0xc4a8);
  if (*(int *)(this + 0xc4a4) <= iVar4) {
    do {
      iVar6 = in_EAX;
      piVar2 = (int *)LocalMap::getLevelMap(*(LocalMap **)(this + 0x34),iVar4);
      local_15c = *(undefined4 *)param_1;
      local_154 = *(undefined4 *)(param_1 + 8);
      local_158 = 0;
      in_EAX = (**(code **)(*piVar2 + 0x10))(piVar2,&local_15c,in_EAX,iVar6);
      if (in_EAX == 0) {
        bVar1 = (byte)iVar4;
        uVar3 = -(1 << (bVar1 & 0x1f));
        uVar5 = *(uint *)param_1 & uVar3;
        if (iVar4 != 0) {
          local_160 = bVar1 - 1;
          uVar5 = uVar5 + (1 << (local_160 & 0x1f));
        }
        uVar3 = uVar3 & *(uint *)(param_1 + 8);
        if (iVar4 != 0) {
          uVar3 = uVar3 + (1 << (bVar1 - 1 & 0x1f));
        }
        *(uint *)param_1 = uVar5;
        *(undefined4 *)(param_1 + 4) = 0;
        *(uint *)(param_1 + 8) = uVar3;
        return iVar4;
      }
      iVar4 = iVar4 + -1;
    } while (*(int *)(this + 0xc4a4) <= iVar4);
  }
  return -1;
}

