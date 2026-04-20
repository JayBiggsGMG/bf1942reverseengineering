// Original: BAPAChangeWeapon
// Cleaned: BAPAChangeWeapon
// Address: 0x08545470


/* dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon(dice::bf::ai::Bot*, int, int) */

void __thiscall
dice::bf::ai::BAPAChangeWeapon::BAPAChangeWeapon
          (BAPAChangeWeapon *this,Bot *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  uint uVar8;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  piVar7 = informationManager;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_3;
  *(Bot **)(this + 0x14) = param_1;
  *(undefined ***)this = &PTR_execute_0870b5e8;
  *(int *)(this + 0x18) = param_2;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar7 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  piVar7 = (int *)0x0;
  if (iVar3 != -0x24) {
    piVar7 = *(int **)(iVar3 + 0x34);
  }
  iVar3 = (**(code **)(*piVar7 + 0x1c))(piVar7,param_2,iVar3,iVar3);
  *(int *)(this + 0x1c) = iVar3;
  uVar2 = *(uint *)(*(int *)(iVar3 + 0xc) + 0x40);
  bVar6 = (byte)uVar2;
  bVar1 = bVar6 & 0x1f;
  uVar4 = 1 << (bVar6 & 0x1f);
  uVar5 = uVar4;
  uVar8 = 0 << bVar1 | 1U >> 0x20 - bVar1;
  if ((uVar2 & 0x20) != 0) {
    uVar5 = 0;
    uVar8 = uVar4;
  }
  *(uint *)(this + 8) = uVar5;
  *(uint *)(this + 0xc) = uVar8;
  return;
}

