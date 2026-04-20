// Original: init
// Cleaned: init
// Address: 0x0823B080


/* dice::ref2::world::RotationalBundleNetworkable::init(void*) */

int __thiscall
dice::ref2::world::RotationalBundleNetworkable::init
          (RotationalBundleNetworkable *this,EVP_PKEY_CTX *ctx)

{
  RotationalBundleTemplate *this_00;
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = io::IID_INetworkableObject;
  iVar6 = 0xf;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar3 = (**(code **)(*(int *)this + 8))(this,uVar3);
  *(undefined4 *)(this + 0x18) = uVar3;
  iVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x2c0);
  iVar5 = iVar4;
  do {
    *(undefined4 *)(iVar5 + 4) = 0;
    iVar6 = iVar6 + -1;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    iVar5 = iVar5 + 0x2c;
  } while (iVar6 != -1);
  iVar5 = 0;
  *(int *)(this + 0x50) = iVar4;
  if (iVar4 != 0) {
    *(undefined4 *)(this + 0x4c) = 0;
    this_00 = *(RotationalBundleTemplate **)(*(int *)(this + 0x3c) + 0x4c);
    iVar5 = RotationalBundleTemplate::getInputToYaw(this_00);
    if (iVar5 != 0x37) {
      uVar1 = *(uint *)(this + 0x4c);
      *(uint *)(this + 0x4c) = uVar1 | 1;
      if (this_00[0x1a4] == (RotationalBundleTemplate)0x0) {
        *(uint *)(this + 0x4c) = uVar1 | 9;
      }
    }
    iVar5 = RotationalBundleTemplate::getInputToPitch(this_00);
    if (iVar5 != 0x37) {
      uVar1 = *(uint *)(this + 0x4c);
      *(uint *)(this + 0x4c) = uVar1 | 2;
      if (this_00[0x1a4] == (RotationalBundleTemplate)0x0) {
        *(uint *)(this + 0x4c) = uVar1 | 0x12;
      }
    }
    iVar5 = RotationalBundleTemplate::getInputToRoll(this_00);
    if (iVar5 != 0x37) {
      uVar1 = *(uint *)(this + 0x4c);
      *(uint *)(this + 0x4c) = uVar1 | 4;
      if (this_00[0x1a4] == (RotationalBundleTemplate)0x0) {
        *(uint *)(this + 0x4c) = uVar1 | 0x24;
      }
    }
    cVar2 = RotationalBundleTemplate::getRememberExcessInput(this_00);
    if (cVar2 != '\0') {
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x40;
    }
    iVar5 = *(int *)(this + 0x3c);
    iVar4 = *(int *)(this + 0x50);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 0x104);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar5 + 0x108);
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar5 + 0x10c);
    iVar5 = *(int *)(this + 0x3c);
    iVar4 = *(int *)(this + 0x50);
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 0x110);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar5 + 0x114);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0x118);
    *(undefined4 *)(*(int *)(this + 0x50) + 0x1c) = *(undefined4 *)(*(int *)(this + 0x3c) + 300);
    iVar5 = 1;
  }
  return iVar5;
}

