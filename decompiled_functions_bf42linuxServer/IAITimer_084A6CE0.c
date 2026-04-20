// Original: ~IAITimer
// Cleaned: IAITimer
// Address: 0x084A6CE0


/* dice::bf::ai::IAITimer::~IAITimer() */

void __thiscall dice::bf::ai::IAITimer::~IAITimer(IAITimer *this)

{
  *(undefined ***)this = &PTR__IAITimer_086fdac8;
  instance = 0;
  operator_delete(this);
  return;
}

