// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B340


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, std::wstring&) */

bool dice::ref2::io::safeRead(IStream *param_1,wstring *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  wchar_t local_150 [81];
  
  local_150[0] = L'\0';
  cVar1 = safeRead(param_1,local_150);
  bVar4 = false;
  if (cVar1 != '\0') {
    bVar4 = false;
    if ((uint)local_150[0] < 500000) {
      if (local_150[0] < L'\x01') {
        std::wstring::replace
                  ((uint)param_2,0,(wchar_t *)((*(int *)(*(uint *)param_2 - 0xc) << 2) >> 2),
                   *(uint *)param_2);
        bVar4 = true;
      }
      else {
        std::wstring::resize((uint)param_2,local_150[0]);
        iVar3 = *(int *)param_2;
        uVar2 = *(uint *)(iVar3 + -4) >> 0x1f;
        if (-1 < (int)*(uint *)(iVar3 + -4)) {
          uVar2 = std::wstring::_M_leak_hard();
          iVar3 = *(int *)param_2;
        }
        iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1,iVar3,local_150[0] << 2,uVar2);
        bVar4 = iVar3 == local_150[0] << 2;
      }
    }
  }
  return bVar4;
}

