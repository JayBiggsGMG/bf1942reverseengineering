// Original: getLayerName
// Cleaned: getLayerName
// Address: 0x0845A450


/* dice::ref2::tool::ObjectTemplateAdm::getLayerName(int, std::string&) */

bool __thiscall
dice::ref2::tool::ObjectTemplateAdm::getLayerName
          (ObjectTemplateAdm *this,int param_1,string *param_2)

{
  if ((uint)param_1 < 0x80) {
    std::string::assign(param_2);
  }
  return (uint)param_1 < 0x80;
}

