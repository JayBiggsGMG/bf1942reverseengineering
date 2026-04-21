/*
 * Program: Battlefield 1942
 * Function: std::wstreambuf::xsgetn
 * Entry: 008a5290
 * Naming: semantic
 */


/* std::wstreambuf::xsgetn(wchar_t*, int) */

ulonglong __thiscall std::wstreambuf::xsgetn(wstreambuf *this,wchar_t *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  uint uStack00000020;
  uint local_50 [20];
  
  uVar2 = *(int *)(this + 0xc) - *(int *)(this + 8);
  local_50[0] = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
  if ((int)local_50[0] < param_2) {
    puVar3 = local_50;
  }
  else {
    puVar3 = &stack0x00000020;
  }
  uVar2 = *puVar3;
  uVar4 = (ulonglong)uVar2;
  uStack00000020 = param_2;
  if (0 < (int)uVar2) {
    _wmemcpy(param_1,*(wchar_t **)(this + 8),uVar2);
    *(uint *)(this + 8) = *(int *)(this + 8) + uVar2 * 4;
    param_1 = param_1 + uVar2 * 2;
    uStack00000020 = uStack00000020 - uVar2;
  }
  while( true ) {
    if ((int)uStack00000020 < 1) {
      return uVar4;
    }
    if (*(uint *)(this + 8) < *(uint *)(this + 0xc)) {
      piVar1 = *(int **)(this + 8);
      *(int **)(this + 8) = piVar1 + 1;
      local_50[2] = *piVar1;
    }
    else {
      local_50[2] = (**(code **)(*(int *)this + 0x28))(this);
    }
    local_50[1] = 0xffffffff;
    if (local_50[2] == -1) break;
    *(uint *)param_1 = local_50[2];
    param_1 = param_1 + 2;
    uVar4 = uVar4 + 1;
    uStack00000020 = uStack00000020 - 1;
  }
  return uVar4;
}


