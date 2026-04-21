// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08207040


/* dice::ref2::world::(anonymous namespace)::ConsoleClass162::executeObjectMethod() */

ConsoleClass162 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass162::executeObjectMethod
          (ConsoleClass162 *this)

{
  bool bVar1;
  uint uVar2;
  ConsoleClass162 CVar3;
  ConsoleClass162 *pCVar4;
  int iVar5;
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass162)0x1;
    iVar5 = getActiveTemplate(uVar2);
    CVar3 = (ConsoleClass162)
            geom::ParticleSystemTemplate::getUseUVRotation
                      (*(ParticleSystemTemplate **)(iVar5 + 0x30));
    this[0xa2] = CVar3;
    pCVar4 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass162)0x0;
      iVar5 = getActiveTemplate(uVar2);
      geom::ParticleSystemTemplate::setUseUVRotation
                (*(ParticleSystemTemplate **)(iVar5 + 0x30),bVar1);
    }
    pCVar4 = (ConsoleClass162 *)0x0;
  }
  return pCVar4;
}

