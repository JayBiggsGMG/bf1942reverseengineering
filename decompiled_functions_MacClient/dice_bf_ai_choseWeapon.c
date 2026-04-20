/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::choseWeapon
 * Entry: 006ba95c
 * Naming: semantic
 */


/* dice::bf::ai::choseWeapon(std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > const&, int, float, int, __bool8, __bool8) */

ulonglong __thiscall
dice::bf::ai::choseWeapon
          (double param_1_00,ai *this,int param_1,undefined8 param_4_00,int param_4,char param_6,
          char param_7)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double local_70;
  double local_68;
  
  iVar1 = *(int *)this;
  uVar2 = *(uint *)(this + 4);
  dVar12 = 4503601774854144.0;
  dVar13 = 3.0;
  uVar9 = 0xffffffffffffffff;
  bVar5 = false;
  iVar10 = 0;
  uVar11 = 0;
  iVar8 = 0;
  do {
    if ((ulonglong)uVar2 <= (uVar11 & 0xffffffff)) {
      return uVar9;
    }
    piVar3 = *(int **)(iVar1 + iVar8);
    if (piVar3 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar3 + 0x10))(piVar3);
      (**(code **)(**(int **)(iVar6 + 0x4c) + 0x14))();
      cVar7 = WeaponTemplate::getHealing((WeaponTemplate *)piVar3[3]);
      if ((param_7 == cVar7) &&
         (((param_6 == '\0' || (*(char *)(piVar3[3] + 1) == '\0')) &&
          (iVar6 = (**(code **)(*piVar3 + 0x28))(piVar3), iVar6 != 0)))) {
        iVar6 = piVar3[3];
        iVar4 = *(int *)(param_4 * 4 + *(int *)(iVar6 + 0x3c));
        if (0 < iVar4) {
          if (param_1_00 < (double)*(float *)(iVar6 + 0x1c)) {
            if ((double)*(float *)(iVar6 + 0x18) < param_1_00) {
              if (bVar5) {
                if (iVar4 < iVar10) goto LAB_006bab04;
              }
              else {
                bVar5 = true;
              }
              uVar9 = uVar11;
              iVar10 = iVar4;
              if ((int)uVar11 == param_1) {
                local_70 = (double)(CONCAT44(0x43300000,iVar4) ^ 0x80000000);
                iVar10 = (int)((double)(float)(local_70 - dVar12) * dVar13);
              }
              goto LAB_006bab04;
            }
          }
          if (((!bVar5) && (iVar10 < iVar4)) &&
             (uVar9 = uVar11, iVar10 = iVar4, (int)uVar11 == param_1)) {
            local_68 = (double)(CONCAT44(0x43300000,iVar4) ^ 0x80000000);
            iVar10 = (int)((double)(float)(local_68 - dVar12) * dVar13);
          }
        }
      }
    }
LAB_006bab04:
    uVar11 = uVar11 + 1;
    iVar8 = iVar8 + 4;
  } while( true );
}


