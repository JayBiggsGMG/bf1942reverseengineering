/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon
 * Entry: 006dfe38
 * Naming: semantic
 */


/* dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon(dice::bf::ai::Bot*, int, int) */

void __thiscall
dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon
          (BAPAChangeWeapon *this,Bot *param_1,int param_2,int param_3)

{
  uint *puVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944438;
  *(Bot **)(this + 0x14) = param_1;
  *(int *)(this + 0x18) = param_2;
  *(int *)(this + 0x10) = param_3;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if ((uVar2 & 0xffff) != 0) {
    puVar1 = (uint *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar2 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar1 + 1)) {
      uVar2 = (ulonglong)*puVar1;
      goto LAB_006dff14;
    }
  }
  uVar2 = 0;
LAB_006dff14:
  if (uVar2 == 0xffffffffffffffdc) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)((int)uVar2 + 0x34);
  }
  iVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,param_2);
  *(int *)(this + 0x1c) = iVar4;
  uVar6 = 1;
  uVar5 = FUN_007a4828(0,1,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x40));
  *(undefined4 *)(this + 0xc) = uVar6;
  *(undefined4 *)(this + 8) = uVar5;
  return;
}


