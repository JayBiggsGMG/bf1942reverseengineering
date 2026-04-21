// Original: init
// Cleaned: init
// Address: 0x0822E5D0


/* dice::ref2::world::EngineNetworkable::init(void*) */

int __thiscall dice::ref2::world::EngineNetworkable::init(EngineNetworkable *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  *(EVP_PKEY_CTX **)(this + 0x50) = ctx;
  *(undefined4 *)(this + 0x4c) = 0;
  uVar1 = (**(code **)(*(int *)this + 8))(this,uVar1);
  *(undefined4 *)(this + 0x18) = uVar1;
  iVar2 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x280);
  iVar4 = 0;
  *(int *)(this + 0x54) = iVar2;
  if (iVar2 != 0) {
    uVar3 = 0;
    iVar2 = 0;
    do {
      iVar4 = *(int *)(this + 0x54);
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar4 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 4 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 8 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0xc + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0x10 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0x14 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0x18 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0x1c + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0x20 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 0x24 + iVar2) = 0;
      iVar2 = iVar2 + 0x28;
    } while (uVar3 < 0x10);
    iVar4 = 1;
  }
  return iVar4;
}

