// Original: get
// Cleaned: get
// Address: 0x0851DB20


/* dice::bf::ai::(anonymous
   namespace)::getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(int, int)
    */

int * dice::bf::ai::(anonymous_namespace)::
      getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get
                (int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)AITemplatePlugInManager::getActiveTemplatePlugIn
                            (AITemplatePlugInManager::m_instance);
  piVar3 = (int *)0x0;
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 != param_1 ||
      (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1), piVar3 = piVar1, iVar2 != param_2)))) {
    piVar3 = (int *)0x0;
  }
  return piVar3;
}

