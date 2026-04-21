// Original: init
// Cleaned: init
// Address: 0x08240010


/* dice::ref2::world::SpringNetworkable::init(void*) */

int __thiscall dice::ref2::world::SpringNetworkable::init(SpringNetworkable *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_14 [4];
  
  uVar1 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  iVar4 = 0xf;
  uVar1 = (**(code **)(*(int *)this + 8))(this,uVar1);
  *(undefined4 *)(this + 0x18) = uVar1;
  iVar2 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x240);
  iVar3 = iVar2;
  do {
    *(undefined4 *)(iVar3 + 8) = 0;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    iVar3 = iVar3 + 0x24;
  } while (iVar4 != -1);
  *(int *)(this + 0x4c) = iVar2;
  if (iVar2 != 0) {
    (**(code **)(*(int *)this + 0x14))(this,local_14,0,0);
  }
  return (uint)(iVar2 != 0);
}

