// Original: init
// Cleaned: init
// Address: 0x0822FCC0


/* dice::ref2::world::FireArmsNetworkable::init(void*) */

int __thiscall
dice::ref2::world::FireArmsNetworkable::init(FireArmsNetworkable *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x50) = ctx;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar1 = (**(code **)(*(int *)this + 8))(this,uVar1);
  *(undefined4 *)(this + 0x18) = uVar1;
  puVar2 = (undefined4 *)
           (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                     (NetworkableBase::mUpdateMemoryPool,0xc0);
  *(undefined4 **)(this + 0x4c) = puVar2;
  iVar3 = 0;
  for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (*(undefined4 **)(this + 0x4c) != (undefined4 *)0x0) {
    iVar3 = *(int *)(this + 0x50);
    uVar1 = 0;
    iVar4 = *(int *)(iVar3 + 0x180) - (int)*(undefined4 **)(iVar3 + 0x17c) >> 2;
    if (iVar4 != 0) {
      uVar1 = **(undefined4 **)(iVar3 + 0x17c);
    }
    iVar3 = *(int *)(iVar3 + 0x4c);
    if (*(int *)(iVar3 + 0x234) == -1) {
      iVar4 = -1;
    }
    **(undefined4 **)(this + 0x4c) = uVar1;
    *(int *)(*(int *)(this + 0x4c) + 4) = iVar4;
    if (*(int *)(iVar3 + 0x234) != -1) {
      *(int *)(*(int *)(this + 0x4c) + 4) = iVar4;
    }
    if (*(int *)(iVar3 + 0x228) != -1) {
      **(undefined4 **)(this + 0x4c) = uVar1;
    }
    iVar3 = 1;
  }
  return iVar3;
}

