/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::choseWeaponDistanceIndependent
 * Entry: 006bab38
 * Naming: semantic
 */


/* dice::bf::ai::choseWeaponDistanceIndependent(int, int, std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > const&, unsigned int) */

ulonglong dice::bf::ai::choseWeaponDistanceIndependent
                    (int param_1,int param_2,vector *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char cVar6;
  int iVar5;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  
  iVar1 = *(int *)param_3;
  uVar2 = *(uint *)(param_3 + 4);
  uVar8 = 0xffffffffffffffff;
  iVar9 = 0;
  iVar7 = 0;
  for (uVar10 = 0; (uVar10 & 0xffffffff) < (ulonglong)uVar2; uVar10 = uVar10 + 1) {
    piVar3 = *(int **)(iVar1 + iVar7);
    if ((((piVar3 != (int *)0x0) &&
         (((param_4 & 4) != 0 ||
          (cVar6 = WeaponTemplate::getHealing((WeaponTemplate *)piVar3[3]), cVar6 == '\0')))) &&
        (((param_4 & 2) != 0 || (*(char *)(piVar3[3] + 1) == '\0')))) &&
       (((((param_4 & 1) != 0 || (*(char *)(piVar3[3] + 1) != '\0')) &&
         (iVar5 = (**(code **)(*piVar3 + 0x28))(piVar3), iVar5 != 0)) &&
        (iVar5 = *(int *)(param_2 * 4 + *(int *)(piVar3[3] + 0x3c)), 0 < iVar5)))) {
      iVar4 = 1;
      if (param_1 == (int)uVar10) {
        iVar4 = 3;
      }
      iVar4 = iVar4 * iVar5;
      if (iVar9 < iVar4) {
        uVar8 = uVar10;
        iVar9 = iVar4;
      }
    }
    iVar7 = iVar7 + 4;
  }
  return uVar8;
}


