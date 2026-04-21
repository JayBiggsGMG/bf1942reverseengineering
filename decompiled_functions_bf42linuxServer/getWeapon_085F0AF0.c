// Original: getWeapon
// Cleaned: getWeapon
// Address: 0x085F0AF0


/* dice::bf::ai::IPIArmamentReal::getWeapon(int) */

undefined4 __thiscall dice::bf::ai::IPIArmamentReal::getWeapon(IPIArmamentReal *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  if ((param_1 < 0) || ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= (uint)param_1))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 8) + param_1 * 4);
  }
  return uVar2;
}

