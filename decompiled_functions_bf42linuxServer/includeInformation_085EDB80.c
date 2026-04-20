// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085EDB80


/* dice::bf::ai::(anonymous
   namespace)::InfoCoverPredicate::includeInformation(dice::bf::ai::Information*) const */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::InfoCoverPredicate::includeInformation
          (InfoCoverPredicate *this,Information *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((*(uint *)(param_1 + 4) & 0x2000) != 0) {
    iVar3 = 0;
    if (param_1 != (Information *)0xffffffdc) {
      iVar3 = *(int *)(param_1 + 0x28);
    }
    uVar2 = 0;
    if ((iVar3 != 0) && (uVar2 = 1, (*(uint *)(param_1 + 4) & 0x80000) == 0)) {
      iVar3 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
      bVar1 = false;
      if ((*(int *)(this + 4) == iVar3) || (iVar3 == 0)) {
        bVar1 = true;
      }
      uVar2 = 0;
      if (((bVar1) && ((*(uint *)(param_1 + 4) & 0x10) == 0)) &&
         ((*(uint *)(param_1 + 4) & 0x40) == 0)) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

