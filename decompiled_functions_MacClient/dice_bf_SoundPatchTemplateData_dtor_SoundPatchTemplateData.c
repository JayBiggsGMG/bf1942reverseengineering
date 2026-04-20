/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplateData::~SoundPatchTemplateData
 * Entry: 003d3514
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplateData::~SoundPatchTemplateData() */

void __thiscall
dice::bf::SoundPatchTemplateData::~SoundPatchTemplateData(SoundPatchTemplateData *this)

{
  SoundScriptTemplateEffect *this_00;
  
  this_00 = *(SoundScriptTemplateEffect **)(this + 0x54);
  if (this_00 != (SoundScriptTemplateEffect *)0x0) {
    SoundScriptTemplateEffect::~SoundScriptTemplateEffect(this_00);
    operator_delete(this_00);
  }
  std::string::~string((string *)(this + 0x40));
  std::string::~string((string *)this);
  return;
}


