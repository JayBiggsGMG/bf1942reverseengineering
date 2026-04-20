// Original: AITemplate
// Cleaned: AITemplate
// Address: 0x085E4460


/* dice::bf::ai::AITemplate::AITemplate(std::string const&) */

void __thiscall dice::bf::ai::AITemplate::AITemplate(AITemplate *this,string *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (AITemplate)0x0;
  this[0x19] = (AITemplate)0x0;
  this[0x1a] = (AITemplate)0x0;
  std::string::string((string *)(this + 0x1c),param_1);
  return;
}

