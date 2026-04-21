// Original: safeRead
// Cleaned: safeRead
// Address: 0x0841B230


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, std::string&) */

bool dice::ref2::io::safeRead(IStream *param_1,string *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_150 [81];
  
  local_150[0] = 0;
  cVar1 = safeRead(param_1,(int *)local_150);
  bVar4 = false;
  if (cVar1 != '\0') {
    bVar4 = false;
    if (local_150[0] < 1000000) {
      if ((int)local_150[0] < 1) {
        std::string::replace((uint)param_2,0,*(char **)(*(uint *)param_2 - 0xc),*(uint *)param_2);
        bVar4 = true;
      }
      else {
        std::string::resize((uint)param_2,(char)local_150[0]);
        iVar3 = *(int *)param_2;
        if (-1 < *(int *)(iVar3 + -4)) {
          std::string::_M_leak_hard();
          iVar3 = *(int *)param_2;
        }
        uVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1,iVar3,local_150[0],param_2);
        bVar4 = uVar2 == local_150[0];
      }
    }
  }
  return bVar4;
}

