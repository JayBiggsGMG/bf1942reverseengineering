// Original: ~EventLogger
// Cleaned: EventLogger
// Address: 0x0805D440


/* dice::bf::EventLogger::~EventLogger() */

void __thiscall dice::bf::EventLogger::~EventLogger(EventLogger *this)

{
  closeFile(this);
  if (*(void **)(this + 0x40) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 0x40));
  return;
}

