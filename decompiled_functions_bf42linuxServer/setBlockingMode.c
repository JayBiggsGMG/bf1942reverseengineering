// Original: setBlockingMode
// Cleaned: setBlockingMode
// Address: 0x0841BFA0


/* dice::ref2::io::setBlockingMode(int, bool) */

bool dice::ref2::io::setBlockingMode(int param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  
  uVar1 = fcntl(param_1,3,0);
  if (param_2) {
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  iVar2 = fcntl(param_1,4,uVar1,extraout_EDX);
  return iVar2 == 0;
}

