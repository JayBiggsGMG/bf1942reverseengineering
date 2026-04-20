// Original: setVecToMatch
// Cleaned: setVecToMatch
// Address: 0x08651500


/* dice::bf::ai::AreaAssignment::setVecToMatch(float*, float*) */

undefined8 __thiscall
dice::bf::ai::AreaAssignment::setVecToMatch(AreaAssignment *this,float *param_1,float *param_2)

{
  undefined4 in_ECX;
  int iVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_14;
  
  iVar1 = 0;
  local_14 = in_ECX;
  if (0 < *(int *)(this + 0x44)) {
    local_14 = CONCAT22(in_FPUControlWord,CONCAT11(0xc,(char)in_FPUControlWord));
    do {
      *(float *)(*(int *)(this + 0xc) + iVar1 * 4) = param_1[iVar1];
      *(int *)(*(int *)(this + 0x28) + iVar1 * 4) = (int)ROUND(param_2[iVar1]);
      *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x24) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  this[0x48] = (AreaAssignment)0x0;
  return CONCAT44(local_14,*(undefined4 *)(this + 0xc));
}

