/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId
 * Entry: 00216cb4
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId(int) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId(ObjectTemplateAdm *this,int param_1)

{
  string *psVar1;
  uint uVar2;
  
  if (-1 < param_1) {
    if (param_1 < 0x80) {
      psVar1 = (string *)(this + param_1 * 0x10 + 4);
      if (((ulonglong)(byte)*psVar1 << 0x20) >> 0x27 == 0) {
        uVar2 = (byte)*psVar1 & 0x7f;
      }
      else {
        uVar2 = *(uint *)(this + param_1 * 0x10 + 8);
      }
      if (uVar2 != 0) {
        std::string::assign((string *)&mActiveLayer,psVar1);
        mActiveLayerId = param_1;
      }
    }
  }
  return;
}


