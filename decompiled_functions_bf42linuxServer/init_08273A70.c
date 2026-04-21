// Original: init
// Cleaned: init
// Address: 0x08273A70


/* dice::ref2::world::BFSoldier::init() */

int __thiscall dice::ref2::world::BFSoldier::init(BFSoldier *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  if (*(int *)(this + 0x50) != 0) {
    postInitCameras((IObject *)this);
  }
  iVar2 = getRootParent((ICompositeObject *)this);
  piVar1 = *(int **)(iVar2 + 0x58);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  iVar2 = (**(code **)(*objectManager + 0x88))(objectManager,this,iVar2,iVar2);
  return iVar2;
}

