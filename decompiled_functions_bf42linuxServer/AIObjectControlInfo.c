// Original: AIObjectControlInfo
// Cleaned: AIObjectControlInfo
// Address: 0x085DA760


/* dice::bf::ai::AIObjectControlInfo::AIObjectControlInfo(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateControlInfo*) */

void __thiscall
dice::bf::ai::AIObjectControlInfo::AIObjectControlInfo
          (AIObjectControlInfo *this,AIObject *param_1,AITemplateControlInfo *param_2)

{
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectControlInfo_0870e6e8;
  *(AITemplateControlInfo **)(this + 8) = param_2;
  return;
}

