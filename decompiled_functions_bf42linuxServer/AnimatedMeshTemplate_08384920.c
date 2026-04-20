// Original: AnimatedMeshTemplate
// Cleaned: AnimatedMeshTemplate
// Address: 0x08384920


/* dice::ref2::geom::AnimatedMeshTemplate::AnimatedMeshTemplate() */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::AnimatedMeshTemplate(AnimatedMeshTemplate *this)

{
  AnimatedMeshTemplate *pAVar1;
  int iVar2;
  
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
  ::BStandardMeshTemplate
            ((BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
              *)this);
  iVar2 = 9;
  *(undefined ***)this = &PTR_addRef_086f16c8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f17a4;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f17bc;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f17d8;
  *(undefined ***)(this + 0x120) = &PTR_addRef_086f17f0;
  *(undefined4 *)(this + 0x124) = 1;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  pAVar1 = this + 0x160;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pAVar1 = 0;
    *(undefined4 *)(pAVar1 + 4) = 0;
    *(undefined4 *)(pAVar1 + 8) = 0;
    pAVar1 = pAVar1 + 0xc;
  } while (iVar2 != -1);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1d8) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  this[0x1e4] = (AnimatedMeshTemplate)0x0;
  this[0x1e5] = (AnimatedMeshTemplate)0x0;
  return;
}

