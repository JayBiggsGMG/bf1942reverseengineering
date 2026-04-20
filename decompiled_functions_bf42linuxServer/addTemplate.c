// Original: addTemplate
// Cleaned: addTemplate
// Address: 0x081AFEE0


/* dice::ref2::world::BundleTemplate::addTemplate(std::string const&) */

void __thiscall dice::ref2::world::BundleTemplate::addTemplate(BundleTemplate *this,string *param_1)

{
  undefined4 *puVar1;
  TemplateInfo *this_00;
  int iVar2;
  TemplateInfo *local_14;
  
  this_00 = operator_new(0x4c);
  TemplateInfo::TemplateInfo(this_00,param_1);
  puVar1 = *(undefined4 **)(this + 0x144);
  if (puVar1 == *(undefined4 **)(this + 0x148)) {
    local_14 = this_00;
    std::
    vector<dice::ref2::world::BundleTemplate::TemplateInfo*,std::allocator<dice::ref2::world::BundleTemplate::TemplateInfo*>>
    ::_M_insert_aux((vector<dice::ref2::world::BundleTemplate::TemplateInfo*,std::allocator<dice::ref2::world::BundleTemplate::TemplateInfo*>>
                     *)(this + 0x140),*(undefined4 *)(this + 0x144),&local_14,this_00);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = this_00;
      iVar2 = *(int *)(this + 0x144);
    }
    *(int *)(this + 0x144) = iVar2 + 4;
  }
  mActiveMemberId = (*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2) + -1;
  return;
}

