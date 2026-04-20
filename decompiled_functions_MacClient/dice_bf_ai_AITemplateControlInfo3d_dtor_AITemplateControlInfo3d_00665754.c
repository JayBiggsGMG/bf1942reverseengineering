/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::~AITemplateControlInfo3d
 * Entry: 00665754
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::~AITemplateControlInfo3d() */

void __thiscall
dice::bf::ai::AITemplateControlInfo3d::~AITemplateControlInfo3d(AITemplateControlInfo3d *this)

{
  *(undefined ***)this = &PTR__AITemplateControlInfo3d_00942f54;
  AITemplateControlInfo::~AITemplateControlInfo((AITemplateControlInfo *)this);
  operator_delete(this);
  return;
}


