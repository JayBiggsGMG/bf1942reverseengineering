// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082063D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass159::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass159::executeObjectMethod
          (ConsoleClass159 *this)

{
  int *piVar1;
  uint uVar2;
  string *psVar3;
  int iVar4;
  int local_1c [5];
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass159)0x1;
    psVar3 = (string *)(this + 0xa4);
    iVar4 = getActiveTemplate(uVar2);
    geom::ParticleSystemTemplate::getTexture(*(ParticleSystemTemplate **)(iVar4 + 0x30));
    std::string::assign(psVar3);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      uVar2 = CID_SpriteParticleNewTemplate;
      this[0xa0] = (ConsoleClass159)0x0;
      getActiveTemplate(uVar2);
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

