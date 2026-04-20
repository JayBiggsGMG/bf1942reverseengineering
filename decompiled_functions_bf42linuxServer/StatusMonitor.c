// Original: StatusMonitor
// Cleaned: StatusMonitor
// Address: 0x086601A0


/* dice::bf::StatusMonitor::StatusMonitor() */

void __thiscall dice::bf::StatusMonitor::StatusMonitor(StatusMonitor *this)

{
  undefined4 uVar1;
  
  uVar1 = StatusMonitorImpl::createInstance();
  *(undefined4 *)this = uVar1;
  return;
}

