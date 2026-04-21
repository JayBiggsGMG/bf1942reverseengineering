/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::AIObjectControlInfo
 * Entry: 00658590
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::AIObjectControlInfo(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateControlInfo*) */

void __thiscall
dice::bf::ai::AIObjectControlInfo::AIObjectControlInfo
          (AIObjectControlInfo *this,AIObject *param_1,AITemplateControlInfo *param_2)

{
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectControlInfo_00942990;
  *(AITemplateControlInfo **)(this + 8) = param_2;
  return;
}


