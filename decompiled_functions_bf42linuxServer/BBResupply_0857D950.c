// Original: ~BBResupply
// Cleaned: BBResupply
// Address: 0x0857D950


/* dice::bf::ai::BBResupply::~BBResupply() */

void __thiscall dice::bf::ai::BBResupply::~BBResupply(BBResupply *this)

{
  *(undefined ***)this = &PTR__BBResupply_0870d7e8;
  operator_delete(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

