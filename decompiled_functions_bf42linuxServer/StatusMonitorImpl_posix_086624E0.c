// Original: ~StatusMonitorImpl_posix
// Cleaned: StatusMonitorImpl::posix
// Address: 0x086624E0


/* dice::bf::StatusMonitorImpl_posix::~StatusMonitorImpl_posix() */

void __thiscall
dice::bf::StatusMonitorImpl_posix::~StatusMonitorImpl_posix(StatusMonitorImpl_posix *this)

{
  *(undefined ***)this = &PTR__StatusMonitorImpl_posix_08710b08;
  if (*(int *)(this + 0xc) != 0) {
    delwin(*(int *)(this + 0xc));
    endwin();
  }
  StatusMonitorImpl::~StatusMonitorImpl((StatusMonitorImpl *)this);
  return;
}

