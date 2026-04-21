// Original: unload
// Cleaned: unload
// Address: 0x083C4A90


/* dice::ref2::geom::TreeMeshTemplate::unload() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::unload(TreeMeshTemplate *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  TreeMeshTemplate *pTVar5;
  int iVar6;
  int local_1c;
  
  local_1c = 3;
  pTVar5 = this;
  do {
    iVar4 = *(int *)(pTVar5 + 0x1c);
    iVar6 = *(int *)(pTVar5 + 0x18);
    for (iVar2 = iVar6; iVar2 != iVar4; iVar2 = iVar2 + 0x10) {
      SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::~SmartItf
                ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
                 (iVar2 + 0xc));
      std::string::~string((string *)(iVar2 + 8));
    }
    *(uint *)(pTVar5 + 0x1c) = *(int *)(pTVar5 + 0x1c) - (iVar4 - iVar6 & 0xfffffff0U);
    pTVar5 = pTVar5 + 0xc;
    local_1c = local_1c + -1;
  } while (-1 < local_1c);
  piVar1 = *(int **)(this + 0x148);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x148) = 0;
  }
  piVar1 = *(int **)(this + 0x14c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x14c) = 0;
  }
  iVar6 = *(int *)(this + 0x158) - *(int *)(this + 0x154) >> 2;
  if (0 < iVar6) {
    iVar4 = 0;
    do {
      piVar3 = (int *)(iVar4 * 4 + *(int *)(this + 0x154));
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        *piVar3 = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  this[0xac] = (TreeMeshTemplate)0x0;
  return;
}

