// Original: setActiveWeapon
// Cleaned: setActiveWeapon
// Address: 0x085F0840


/* dice::bf::ai::IPIArmamentKnown::setActiveWeapon(int, int) */

void __thiscall
dice::bf::ai::IPIArmamentKnown::setActiveWeapon(IPIArmamentKnown *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  iVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x28))(*(int **)(iVar1 + 4));
  if (param_2 == iVar2) {
    if ((param_1 < 0) || ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= (uint)param_1)
       ) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    else {
      *(int *)(iVar1 + 0x18) = param_1;
    }
  }
  return;
}

