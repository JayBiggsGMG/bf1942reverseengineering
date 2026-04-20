// Original: ~BBManWpn
// Cleaned: BBManWpn
// Address: 0x08579FF0


/* dice::bf::ai::BBManWpn::~BBManWpn() */

void __thiscall dice::bf::ai::BBManWpn::~BBManWpn(BBManWpn *this)

{
  *(undefined ***)this = &PTR__BBManWpn_0870d548;
  operator_delete(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

