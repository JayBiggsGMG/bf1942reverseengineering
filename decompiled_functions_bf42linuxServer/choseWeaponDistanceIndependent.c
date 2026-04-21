// Original: choseWeaponDistanceIndependent
// Cleaned: choseWeaponDistanceIndependent
// Address: 0x085D62A0


/* dice::bf::ai::choseWeaponDistanceIndependent(int, int, std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > const&, unsigned int) */

uint dice::bf::ai::choseWeaponDistanceIndependent
               (int param_1,int param_2,vector *param_3,uint param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  local_18 = 0;
  iVar3 = *(int *)param_3;
  iVar4 = *(int *)(param_3 + 4);
  for (uVar5 = 0; uVar5 < (uint)(iVar4 - iVar3 >> 2); uVar5 = uVar5 + 1) {
    piVar1 = *(int **)(iVar3 + uVar5 * 4);
    if (piVar1 != (int *)0x0) {
      if ((((((param_4 & 4) != 0) ||
            (cVar2 = WeaponTemplate::getHealing((WeaponTemplate *)piVar1[3]), cVar2 == '\0')) &&
           (((param_4 & 2) != 0 || (*(char *)(piVar1[3] + 1) == '\0')))) &&
          ((((((byte)param_4 ^ 1) & 1) == 0 || (*(char *)(piVar1[3] + 1) != '\0')) &&
           (iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1), iVar3 != 0)))) &&
         (iVar3 = *(int *)(*(int *)(piVar1[3] + 0x3c) + param_2 * 4), 0 < iVar3)) {
        if (param_1 == uVar5) {
          iVar3 = iVar3 * 3;
        }
        if (local_18 < iVar3) {
          local_18 = iVar3;
          local_14 = uVar5;
        }
      }
      iVar3 = *(int *)param_3;
      iVar4 = *(int *)(param_3 + 4);
    }
  }
  return local_14;
}

