// Original: BAPAChangeWeapon
// Cleaned: BAPAChangeWeapon
// Address: 0x08545540


/* dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon(dice::bf::ai::Bot*, int, int) */

void __thiscall
dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon
          (BAPAChangeWeapon *this,Bot *param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  
  piVar2 = informationManager;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(Bot **)(this + 0x14) = param_1;
  *(undefined ***)this = &PTR_execute_0870b5e8;
  *(int *)(this + 0x18) = param_2;
  *(int *)(this + 0x10) = param_3;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar2 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  piVar8 = (int *)0x0;
  if (iVar4 != -0x24) {
    piVar8 = *(int **)(iVar4 + 0x34);
  }
  iVar4 = (**(code **)(*piVar8 + 0x1c))(piVar8,param_2,piVar2,piVar2);
  *(int *)(this + 0x1c) = iVar4;
  uVar3 = *(uint *)(*(int *)(iVar4 + 0xc) + 0x40);
  bVar7 = (byte)uVar3;
  bVar1 = bVar7 & 0x1f;
  uVar5 = 1 << (bVar7 & 0x1f);
  uVar6 = uVar5;
  uVar9 = 0 << bVar1 | 1U >> 0x20 - bVar1;
  if ((uVar3 & 0x20) != 0) {
    uVar6 = 0;
    uVar9 = uVar5;
  }
  *(uint *)(this + 8) = uVar6;
  *(uint *)(this + 0xc) = uVar9;
  return;
}

