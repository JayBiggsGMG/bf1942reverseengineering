/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::~SoundPatchTemplate
 * Entry: 003d2f64
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::~SoundPatchTemplate() */

void __thiscall dice::bf::SoundPatchTemplate::~SoundPatchTemplate(SoundPatchTemplate *this)

{
  SoundPatchTemplateData *this_00;
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__SoundPatchTemplate_00929260;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0xc); uVar1 = uVar1 + 1) {
    this_00 = *(SoundPatchTemplateData **)(*(int *)(this + 8) + iVar2);
    if (this_00 != (SoundPatchTemplateData *)0x0) {
      SoundPatchTemplateData::~SoundPatchTemplateData(this_00);
      operator_delete(this_00);
    }
    iVar2 = iVar2 + 4;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  *(undefined ***)this = &PTR__ISoundPatchTemplate_0096ebb4;
  operator_delete(this);
  return;
}


