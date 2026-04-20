// Original: ~BBTakeCover3d
// Cleaned: BBTakeCover3d
// Address: 0x085854F0


/* dice::bf::ai::BBTakeCover3d::~BBTakeCover3d() */

void __thiscall dice::bf::ai::BBTakeCover3d::~BBTakeCover3d(BBTakeCover3d *this)

{
  *(undefined ***)this = &PTR__BBTakeCover3d_0870d9a8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

