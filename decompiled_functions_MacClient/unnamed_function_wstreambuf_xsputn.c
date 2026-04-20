/*
 * Program: Battlefield 1942
 * Function: std::wstreambuf::xsputn
 * Entry: 008a5158
 * Naming: semantic
 */


/* std::wstreambuf::xsputn(wchar_t const*, int) */

ulonglong __thiscall std::wstreambuf::xsputn(wstreambuf *this,wchar_t *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint uStack00000020;
  uint local_50;
  int local_4c;
  int local_48;
  wchar_t *local_44;
  
  uVar3 = *(int *)(this + 0x18) - *(int *)(this + 0x14);
  local_50 = ((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  if ((int)local_50 < param_2) {
    puVar4 = &local_50;
  }
  else {
    puVar4 = &stack0x00000020;
  }
  uVar3 = *puVar4;
  uVar5 = (ulonglong)uVar3;
  uStack00000020 = param_2;
  if (0 < (int)uVar3) {
    local_44 = *(wchar_t **)(this + 0x14);
    _wmemcpy(local_44,param_1,uVar3);
    *(uint *)(this + 0x14) = *(int *)(this + 0x14) + uVar3 * 4;
    param_1 = param_1 + uVar3 * 2;
    uStack00000020 = uStack00000020 - uVar3;
  }
  while( true ) {
    if ((int)uStack00000020 < 1) {
      return uVar5;
    }
    iVar1 = *(int *)param_1;
    param_1 = param_1 + 2;
    local_48 = -1;
    if (*(uint *)(this + 0x14) < *(uint *)(this + 0x18)) {
      piVar2 = *(int **)(this + 0x14);
      *piVar2 = iVar1;
      *(int **)(this + 0x14) = piVar2 + 1;
      local_4c = *piVar2;
    }
    else {
      local_4c = (**(code **)(*(int *)this + 0x34))(this,iVar1);
    }
    if (local_4c == local_48) break;
    uVar5 = uVar5 + 1;
    uStack00000020 = uStack00000020 - 1;
  }
  return uVar5;
}


