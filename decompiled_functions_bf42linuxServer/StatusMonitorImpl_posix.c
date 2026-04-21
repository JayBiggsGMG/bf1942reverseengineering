// Original: StatusMonitorImpl_posix
// Cleaned: StatusMonitorImpl::posix
// Address: 0x086623A0


/* dice::bf::StatusMonitorImpl_posix::StatusMonitorImpl_posix() */

void __thiscall
dice::bf::StatusMonitorImpl_posix::StatusMonitorImpl_posix(StatusMonitorImpl_posix *this)

{
  int iVar1;
  undefined4 uVar2;
  
  StatusMonitorImpl::StatusMonitorImpl((StatusMonitorImpl *)this);
  *(undefined ***)this = &PTR__StatusMonitorImpl_posix_08710b08;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xc08f4000;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = initscr();
  if (iVar1 != 0) {
    cbreak();
    noecho();
    uVar2 = nonl();
    intrflush(stdscr,0,uVar2,uVar2);
    iVar1 = newwin(0,0,0,0);
    *(int *)(this + 0xc) = iVar1;
    if (iVar1 != 0) {
      nodelay(*(undefined4 *)(this + 0xc),1,iVar1,iVar1);
      keypad(*(undefined4 *)(this + 0xc),1);
    }
  }
  return;
}

