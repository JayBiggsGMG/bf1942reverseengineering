// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08208630


/* dice::ref2::world::(anonymous namespace)::ConsoleClass168::executeObjectMethod() */

ConsoleClass168 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass168::executeObjectMethod
          (ConsoleClass168 *this)

{
  uint uVar1;
  ConsoleClass168 *pCVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass168)0x1;
    iVar4 = getActiveTemplate(uVar1);
    uVar5 = geom::ParticleSystemTemplate::getNumAnimationFrames
                      (*(ParticleSystemTemplate **)(iVar4 + 0x30));
    *(undefined4 *)(this + 0xa4) = uVar5;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar4 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass168)0x0;
      iVar3 = getActiveTemplate(uVar1);
      geom::ParticleSystemTemplate::setNumAnimationFrames
                (*(ParticleSystemTemplate **)(iVar3 + 0x30),iVar4);
    }
    pCVar2 = (ConsoleClass168 *)0x0;
  }
  return pCVar2;
}

