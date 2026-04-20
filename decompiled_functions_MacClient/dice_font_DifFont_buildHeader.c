/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::buildHeader
 * Entry: 0033b420
 * Naming: semantic
 */


/* dice::font::DifFont::buildHeader(std::istream&) */

void __thiscall dice::font::DifFont::buildHeader(DifFont *this,istream *param_1)

{
  ctype *pcVar1;
  char cVar2;
  uint local_50;
  locale alStack_48 [8];
  char local_40 [64];
  
  std::istream::operator>>(param_1,(uint *)(this + 0x30));
  std::operator>>(param_1,local_40);
  std::istream::putback(param_1,local_40[0]);
  std::ios_base::getloc();
  local_50 = (uint)local_50._1_3_;
  pcVar1 = std::__use_facet<std::ctype<char>>(alStack_48,local_50);
  cVar2 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,10);
  std::locale::~locale(alStack_48);
  std::istream::getline(param_1,local_40,0x21,cVar2);
  std::string::append((string *)(this + 0x3c),local_40);
  std::istream::operator>>(param_1,(uint *)(this + 0x34));
  if (*(uint *)(this + 0x30) < 2) {
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
  }
  else {
    std::istream::operator>>(param_1,(uint *)(this + 0x38));
  }
  std::istream::operator>>(param_1,(float *)(this + 0x54));
  return;
}


