// Original: init
// Cleaned: init
// Address: 0x08231970


/* dice::ref2::world::ItemNetworkable::init(void*) */

int __thiscall dice::ref2::world::ItemNetworkable::init(ItemNetworkable *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  uVar4 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar4 = (**(code **)(*(int *)this + 8))(this,uVar4);
  *(undefined4 *)(this + 0x18) = uVar4;
  iVar8 = 0xf;
  iVar5 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x300);
  puVar6 = (undefined4 *)(iVar5 + 4);
  do {
    iVar8 = iVar8 + -1;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[6] = 0x3f800000;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6 = puVar6 + 0xc;
  } while (iVar8 != -1);
  piVar1 = *(int **)(this + 0x3c);
  piVar7 = (int *)0x0;
  *(int *)(this + 0x4c) = iVar5;
  if (piVar1 != (int *)0x0) {
    piVar7 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
  }
  if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
    iVar8 = (**(code **)(*piVar1 + 0x40))(piVar1);
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 0x74))(piVar7);
  }
  uVar4 = *(undefined4 *)(iVar8 + 0x30);
  uVar2 = *(undefined4 *)(iVar8 + 0x34);
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar8 + 0x38);
  *(undefined4 *)(iVar5 + 4) = uVar4;
  *(undefined4 *)(iVar5 + 8) = uVar2;
  iVar5 = *(int *)(this + 0x4c);
  uVar4 = (**(code **)(**(int **)(this + 0x3c) + 0xf0))(*(int **)(this + 0x3c));
  *(undefined4 *)(iVar5 + 0x20) = uVar4;
  iVar5 = *(int *)(this + 0x4c);
  uVar4 = (**(code **)(**(int **)(this + 0x3c) + 0xf8))(*(int **)(this + 0x3c));
  *(undefined4 *)(iVar5 + 0x24) = uVar4;
  iVar5 = *(int *)(this + 0x4c);
  uVar3 = (**(code **)(**(int **)(this + 0x3c) + 0x104))(*(int **)(this + 0x3c));
  *(undefined1 *)(iVar5 + 0x28) = uVar3;
  iVar5 = *(int *)(this + 0x4c);
  uVar4 = (**(code **)(**(int **)(this + 0x3c) + 0x10c))(*(int **)(this + 0x3c));
  *(undefined4 *)(iVar5 + 0x2c) = uVar4;
  return (uint)(*(int *)(this + 0x4c) != 0);
}

