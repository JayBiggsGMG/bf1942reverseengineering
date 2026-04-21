// Original: soldier_choseThrownWeapon
// Cleaned: soldier::choseThrownWeapon
// Address: 0x085D6370


/* dice::bf::ai::soldier_choseThrownWeapon(std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > const&, int, float, int) */

uint dice::bf::ai::soldier_choseThrownWeapon(vector *param_1,int param_2,float param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar3 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 4);
  do {
    if ((uint)(iVar4 - iVar3 >> 2) <= uVar5) {
      return 0xffffffff;
    }
    piVar1 = *(int **)(iVar3 + uVar5 * 4);
    if (piVar1 != (int *)0x0) {
      cVar2 = WeaponTemplate::getIsThrown((WeaponTemplate *)piVar1[3]);
      if ((((cVar2 != '\0') && (iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1), iVar3 != 0)) &&
          (0 < *(int *)(*(int *)(piVar1[3] + 0x3c) + param_4 * 4))) &&
         (*(float *)(piVar1[3] + 0x18) <= param_3)) {
        return uVar5;
      }
      iVar3 = *(int *)param_1;
      iVar4 = *(int *)(param_1 + 4);
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

