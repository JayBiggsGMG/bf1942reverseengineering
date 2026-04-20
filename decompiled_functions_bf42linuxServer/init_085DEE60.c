// Original: init
// Cleaned: init
// Address: 0x085DEE60


/* dice::bf::ai::AIObjectPrimaryShared::init() */

int __thiscall
dice::bf::ai::AIObjectPrimaryShared::init(AIObjectPrimaryShared *this,EVP_PKEY_CTX *ctx)

{
  IObject *pIVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  AIObjectShared::init((AIObjectShared *)this,in_stack_ffffffe8);
  traverseObject(this,*(IObject **)(*(int *)(this + 0x34) + 0x54));
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 0x34) + 0x7c))(*(int **)(this + 0x34));
  iVar2 = traverseObject(this,pIVar1);
  return iVar2;
}

