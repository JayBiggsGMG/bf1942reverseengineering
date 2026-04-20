// Original: init
// Cleaned: init
// Address: 0x085E1C60


/* dice::bf::ai::AIObjectShared::init() */

int __thiscall dice::bf::ai::AIObjectShared::init(AIObjectShared *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = AIObject::init((EVP_PKEY_CTX *)this);
  do {
    piVar1 = *(int **)(this + iVar3 * 4 + 0x14);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar2 = (**(code **)(*(int *)this + 0x50))(this,0,iVar2,iVar2);
  return iVar2;
}

