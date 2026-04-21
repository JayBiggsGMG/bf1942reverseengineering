// Original: TimerInfo
// Cleaned: TimerInfo
// Address: 0x08376840


/* dice::ref2::Profiler::TimerInfo::TimerInfo() */

void __thiscall dice::ref2::Profiler::TimerInfo::TimerInfo(TimerInfo *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  this[4] = (TimerInfo)((byte)this[4] & 0xfd | 1);
  return;
}

