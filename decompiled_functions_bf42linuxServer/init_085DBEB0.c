// Original: init
// Cleaned: init
// Address: 0x085DBEB0


/* dice::bf::ai::AIObjectCover::init() */

int __thiscall dice::bf::ai::AIObjectCover::init(AIObjectCover *this,EVP_PKEY_CTX *ctx)

{
  world *this_00;
  int iVar1;
  IObject **in_stack_fffffeac;
  IObject **ppIVar2;
  
  ppIVar2 = *(IObject ***)(this + 8);
  if (*(char *)(ppIVar2 + 4) == '\0') {
    AITemplateCover::initFromObject(*(AITemplateCover **)(this + 8),*(AIObject **)(this + 4));
    in_stack_fffffeac = ppIVar2;
  }
  this_00 = (world *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  iVar1 = ref2::world::getPortalMesh(this_00,(IObject *)0x0,in_stack_fffffeac);
  return iVar1;
}

