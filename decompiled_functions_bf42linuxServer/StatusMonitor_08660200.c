// Original: ~StatusMonitor
// Cleaned: StatusMonitor
// Address: 0x08660200


/* dice::bf::StatusMonitor::~StatusMonitor() */

void __thiscall dice::bf::StatusMonitor::~StatusMonitor(StatusMonitor *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

