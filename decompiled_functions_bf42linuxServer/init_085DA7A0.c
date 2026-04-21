// Original: init
// Cleaned: init
// Address: 0x085DA7A0


/* dice::bf::ai::AIObjectControlInfo::init() */

int __thiscall dice::bf::ai::AIObjectControlInfo::init(AIObjectControlInfo *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  (**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerControlObject);
  iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4));
  return iVar2;
}

