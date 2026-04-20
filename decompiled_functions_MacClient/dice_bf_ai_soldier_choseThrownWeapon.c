/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::soldier_choseThrownWeapon
 * Entry: 006bac48
 * Naming: semantic
 */


/* dice::bf::ai::soldier_choseThrownWeapon(std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > const&, int, float, int) */

ulonglong __thiscall
dice::bf::ai::soldier_choseThrownWeapon
          (ai *this,vector *param_1,int param_2,float param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char cVar5;
  int iVar4;
  ulonglong uVar6;
  int iVar7;
  double dVar8;
  
  dVar8 = (double)param_3;
  iVar1 = *(int *)this;
  uVar2 = *(uint *)(this + 4);
  uVar6 = 0;
  iVar7 = 0;
  while( true ) {
    if ((ulonglong)uVar2 <= (uVar6 & 0xffffffff)) {
      return 0xffffffffffffffff;
    }
    piVar3 = *(int **)(iVar1 + iVar7);
    if ((((piVar3 != (int *)0x0) &&
         (cVar5 = WeaponTemplate::getIsThrown((WeaponTemplate *)piVar3[3]), cVar5 != '\0')) &&
        (iVar4 = (**(code **)(*piVar3 + 0x28))(piVar3), iVar4 != 0)) &&
       ((0 < *(int *)(param_4 * 4 + *(int *)(piVar3[3] + 0x3c)) &&
        ((double)*(float *)(piVar3[3] + 0x18) <= dVar8)))) break;
    uVar6 = uVar6 + 1;
    iVar7 = iVar7 + 4;
  }
  return uVar6;
}


