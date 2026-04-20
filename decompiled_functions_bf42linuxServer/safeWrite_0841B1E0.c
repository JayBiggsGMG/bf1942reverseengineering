// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841B1E0


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, std::string const&) */

bool dice::ref2::io::safeWrite(IStream *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = *(int *)(*(int *)param_2 + -0xc);
  uVar2 = safeWrite(param_1,iVar1);
  bVar4 = false;
  if ((char)uVar2 != '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,iVar1,uVar2);
    bVar4 = iVar3 == iVar1;
  }
  return bVar4;
}

