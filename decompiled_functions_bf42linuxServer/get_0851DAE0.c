// Original: get
// Cleaned: get
// Address: 0x0851DAE0


/* dice::bf::ai::(anonymous
   namespace)::getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(int) */

uint dice::bf::ai::(anonymous_namespace)::
     getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)AITemplatePlugInManager::getActiveTemplatePlugIn
                            (AITemplatePlugInManager::m_instance);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1);
    uVar2 = (iVar3 != param_1) - 1 & (uint)piVar1;
  }
  return uVar2;
}

