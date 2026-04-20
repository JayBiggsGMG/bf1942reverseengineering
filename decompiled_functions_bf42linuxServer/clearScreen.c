// Original: clearScreen
// Cleaned: clearScreen
// Address: 0x086626D0


/* dice::bf::StatusMonitorImpl_posix::clearScreen() */

void __thiscall dice::bf::StatusMonitorImpl_posix::clearScreen(StatusMonitorImpl_posix *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  werase();
  return;
}

