// Original: ~BBRoam
// Cleaned: BBRoam
// Address: 0x0857E180


/* dice::bf::ai::BBRoam::~BBRoam() */

void __thiscall dice::bf::ai::BBRoam::~BBRoam(BBRoam *this)

{
  *(undefined ***)this = &PTR__BBRoam_0870d848;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  return;
}

