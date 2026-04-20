// Original: setActiveLayerId
// Cleaned: setActiveLayerId
// Address: 0x0845A4C0


/* dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId(int) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId(ObjectTemplateAdm *this,int param_1)

{
  if ((uint)param_1 < 0x80) {
    if (*(int *)(*(int *)(this + param_1 * 8 + 4) + -0xc) != 0) {
      std::string::assign((string *)&mActiveLayer);
      mActiveLayerId = param_1;
    }
  }
  return;
}

