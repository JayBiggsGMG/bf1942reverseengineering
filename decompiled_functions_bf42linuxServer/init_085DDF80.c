// Original: init
// Cleaned: init
// Address: 0x085DDF80


/* dice::bf::ai::AIObjectPrimaryReal::init() */

int __thiscall dice::bf::ai::AIObjectPrimaryReal::init(AIObjectPrimaryReal *this,EVP_PKEY_CTX *ctx)

{
  IObject *pIVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  AIObjectReal::init((AIObjectReal *)this,in_stack_ffffffe8);
  pIVar1 = *(IObject **)(*(int *)(this + 0x3c) + 0x54);
  traverseObject(pIVar1);
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 0x3c) + 0x7c))(*(int **)(this + 0x3c),pIVar1);
  iVar2 = traverseObject(pIVar1);
  return iVar2;
}

