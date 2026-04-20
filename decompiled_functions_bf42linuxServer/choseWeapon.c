// Original: choseWeapon
// Cleaned: choseWeapon
// Address: 0x085D6150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::choseWeapon(std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > const&, int, float, int, bool, bool) */

uint dice::bf::ai::choseWeapon
               (vector *param_1,int param_2,float param_3,int param_4,bool param_5,bool param_6)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_24;
  uint local_20;
  
  uVar6 = 0;
  local_20 = 0xffffffff;
  bVar2 = false;
  local_24 = 0;
  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  do {
    if ((uint)(iVar5 - iVar4 >> 2) <= uVar6) {
      return local_20;
    }
    piVar1 = *(int **)(iVar4 + uVar6 * 4);
    if (piVar1 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar1 + 0x10))(piVar1);
      (**(code **)(**(int **)(iVar4 + 0x4c) + 0x14))(*(int **)(iVar4 + 0x4c));
      cVar3 = WeaponTemplate::getHealing((WeaponTemplate *)piVar1[3]);
      if (((bool)cVar3 == param_6) &&
         (((!param_5 || (*(char *)(piVar1[3] + 1) == '\0')) &&
          (iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1), iVar4 != 0)))) {
        iVar4 = piVar1[3];
        iVar5 = *(int *)(*(int *)(iVar4 + 0x3c) + param_4 * 4);
        if (0 < iVar5) {
          if ((*(float *)(iVar4 + 0x1c) <= param_3) || (param_3 <= *(float *)(iVar4 + 0x18))) {
            if ((bVar2) ||
               (iVar4 = *(int *)(*(int *)(iVar4 + 0x3c) + param_4 * 4), iVar4 <= local_24))
            goto LAB_085d61bd;
          }
          else {
            if (bVar2) {
              if (iVar5 < local_24) goto LAB_085d61bd;
            }
            else {
              bVar2 = true;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x3c) + param_4 * 4);
          }
          local_24 = iVar4;
          local_20 = uVar6;
          if (uVar6 == param_2) {
            local_24 = (int)ROUND((float)iVar4 * _DAT_08674bc8);
          }
        }
      }
LAB_085d61bd:
      iVar4 = *(int *)param_1;
      iVar5 = *(int *)(param_1 + 4);
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

