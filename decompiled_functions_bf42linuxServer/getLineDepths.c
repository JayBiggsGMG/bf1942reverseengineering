// Original: getLineDepths
// Cleaned: getLineDepths
// Address: 0x08562EE0


/* dice::bf::ai::PrettyPrinter::getLineDepths(std::list<int, std::allocator<int> >&) const */

void __thiscall dice::bf::ai::PrettyPrinter::getLineDepths(PrettyPrinter *this,list *param_1)

{
  getDepthsRecursive(this,param_1,*(Node **)(this + 8));
  return;
}

