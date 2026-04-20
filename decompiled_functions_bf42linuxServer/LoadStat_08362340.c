// Original: LoadStat
// Cleaned: LoadStat
// Address: 0x08362340


/* dice::ref2::LoadStat::LoadStat() */

void __thiscall dice::ref2::LoadStat::LoadStat(LoadStat *this)

{
  *(undefined4 *)this = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 4) = &DAT_0871273c;
  this[0x1c] = (LoadStat)0x0;
  resetLoadStats(this);
  return;
}

