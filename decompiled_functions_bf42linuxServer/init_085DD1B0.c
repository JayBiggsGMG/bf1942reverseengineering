// Original: init
// Cleaned: init
// Address: 0x085DD1B0


/* dice::bf::ai::AIObjectPhysical::init() */

int __thiscall dice::bf::ai::AIObjectPhysical::init(AIObjectPhysical *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 8) + 4);
  *(int *)(this + 0xc) = iVar1;
  if (*(char *)(*(int *)(this + 8) + 0x1c) == '\0') {
    iVar1 = AITemplatePhysical::initFromObject
                      (*(AITemplatePhysical **)(this + 8),*(AIObject **)(this + 4));
  }
  return iVar1;
}

