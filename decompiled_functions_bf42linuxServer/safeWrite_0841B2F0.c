// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841B2F0


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, std::wstring const&) */

bool dice::ref2::io::safeWrite(IStream *param_1,wstring *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(*(int *)param_2 + -0xc);
  uVar1 = safeWrite(param_1,iVar3);
  bVar4 = false;
  if ((char)uVar1 != '\0') {
    iVar3 = iVar3 << 2;
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,iVar3,uVar1);
    bVar4 = iVar2 == iVar3;
  }
  return bVar4;
}

