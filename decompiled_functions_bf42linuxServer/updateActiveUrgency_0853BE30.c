// Original: updateActiveUrgency
// Cleaned: updateActiveUrgency
// Address: 0x0853BE30


/* dice::bf::ai::UrgencyMerger::updateActiveUrgency(dice::bf::ai::Bot*) */

longdouble __thiscall
dice::bf::ai::UrgencyMerger::updateActiveUrgency(UrgencyMerger *this,Bot *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  longdouble lVar4;
  float local_160;
  
  iVar3 = 0;
  local_160 = 0.0;
  *(undefined4 *)(this + 0x10) = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0xc) + iVar3 * 4);
      if (piVar1 == (int *)0x0) {
        lVar4 = (longdouble)0;
      }
      else {
        lVar4 = (longdouble)
                (**(code **)(*piVar1 + 0x10))
                          (*(undefined4 *)(*(int *)(this + 0xc) + iVar3 * 4),param_1,in_ECX,in_ECX);
        in_ECX = extraout_ECX_00;
      }
      if ((longdouble)local_160 < lVar4) {
        local_160 = (float)lVar4;
        piVar1 = *(int **)(*(int *)(this + 0xc) + iVar3 * 4);
        uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
        *(undefined4 *)(this + 0x10) = uVar2;
        in_ECX = extraout_ECX;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 4));
  }
  return (longdouble)local_160;
}

