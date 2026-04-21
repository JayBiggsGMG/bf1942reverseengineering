// Original: shouldUpdate
// Cleaned: shouldUpdate
// Address: 0x086625B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::StatusMonitorImpl_posix::shouldUpdate() */

undefined4 __thiscall dice::bf::StatusMonitorImpl_posix::shouldUpdate(StatusMonitorImpl_posix *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  longdouble lVar3;
  
  if (*(int *)(this + 0xc) == 0) {
LAB_086625c1:
    uVar1 = 0;
  }
  else {
    lVar3 = (longdouble)ref2::io::System::getExactTime();
    iVar2 = wgetch(*(undefined4 *)(this + 0xc));
    if (iVar2 == -1) {
      if ((double)lVar3 - *(double *)(this + 4) <= _DAT_08672750) goto LAB_086625c1;
    }
    else {
      if (iVar2 == 0x103) {
        iVar2 = 0x10;
      }
      else if (iVar2 < 0x104) {
        if (iVar2 == 0xd) {
LAB_0866263f:
          iVar2 = 0xd;
        }
        else if (iVar2 < 0xe) {
          if (iVar2 == 8) {
LAB_08662646:
            iVar2 = 8;
          }
          else if (iVar2 == 10) goto LAB_0866263f;
        }
        else {
          if (iVar2 == 0x7f) goto LAB_08662646;
          if (iVar2 == 0x102) {
            iVar2 = 0xe;
          }
        }
      }
      else if (iVar2 == 0x153) {
        iVar2 = 2;
      }
      else if (iVar2 < 0x154) {
        if (iVar2 == 0x107) goto LAB_08662646;
        if (iVar2 == 0x152) {
          iVar2 = 6;
        }
      }
      else {
        if (iVar2 == 0x157) goto LAB_0866263f;
        if (iVar2 == 0x19a) {
          iVar2 = 0;
        }
      }
      if (iVar2 != 0) {
        (**(code **)(*ref2::io::mainConsole + 0x14))
                  (ref2::io::mainConsole,(int)(char)iVar2,extraout_ECX,extraout_ECX);
      }
    }
    uVar1 = 1;
    *(double *)(this + 4) = (double)lVar3;
  }
  return uVar1;
}

