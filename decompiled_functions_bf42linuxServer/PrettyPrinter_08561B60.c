// Original: ~PrettyPrinter
// Cleaned: PrettyPrinter
// Address: 0x08561B60


/* dice::bf::ai::PrettyPrinter::~PrettyPrinter() */

void __thiscall dice::bf::ai::PrettyPrinter::~PrettyPrinter(PrettyPrinter *this)

{
  destroyPrettyTree(this,*(Node **)(this + 8));
  return;
}

