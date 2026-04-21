// Original: createInstance
// Cleaned: createInstance
// Address: 0x08662370


/* dice::bf::StatusMonitorImpl::createInstance() */

StatusMonitorImpl_posix * dice::bf::StatusMonitorImpl::createInstance(void)

{
  StatusMonitorImpl_posix *this;
  
  this = operator_new(0x10);
  StatusMonitorImpl_posix::StatusMonitorImpl_posix(this);
  return this;
}

