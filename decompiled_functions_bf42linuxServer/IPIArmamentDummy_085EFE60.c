// Original: IPIArmamentDummy
// Cleaned: IPIArmamentDummy
// Address: 0x085EFE60


/* dice::bf::ai::IPIArmamentDummy::IPIArmamentDummy(dice::ref2::Mat4&) */

void __thiscall
dice::bf::ai::IPIArmamentDummy::IPIArmamentDummy(IPIArmamentDummy *this,Mat4 *param_1)

{
  int iVar1;
  IPIArmamentDummy *pIVar2;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__IPIArmamentDummy_0870f588;
  pIVar2 = this + 8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pIVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pIVar2 = pIVar2 + 4;
  }
  return;
}

