// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08207920


/* dice::ref2::world::(anonymous namespace)::ConsoleClass164::executeObjectMethod() */

ConsoleClass164 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass164::executeObjectMethod
          (ConsoleClass164 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass164 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass164)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(*(int *)(iVar4 + 0x30) + 0x590);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass164)0x0;
      iVar4 = getActiveTemplate(uVar2);
      geom::ParticleSystemTemplate::setSrcBlendMode
                (*(ParticleSystemTemplate **)(iVar4 + 0x30),uVar1);
    }
    pCVar3 = (ConsoleClass164 *)0x0;
  }
  return pCVar3;
}

