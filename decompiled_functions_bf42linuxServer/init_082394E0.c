// Original: init
// Cleaned: init
// Address: 0x082394E0


/* dice::ref2::world::ProjectileNetworkable::init(void*) */

int __thiscall
dice::ref2::world::ProjectileNetworkable::init(ProjectileNetworkable *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  BaseMatrix4 *pBVar5;
  undefined4 extraout_ECX;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  uVar3 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar3 = (**(code **)(*(int *)this + 8))(this,uVar3);
  *(undefined4 *)(this + 0x18) = uVar3;
  iVar8 = 0xf;
  iVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x480);
  puVar6 = (undefined4 *)(iVar4 + 0x30);
  do {
    iVar8 = iVar8 + -1;
    puVar6[-0xb] = 0;
    puVar6[-10] = 0;
    puVar6[-9] = 0;
    puVar6[-5] = 0x3f800000;
    puVar6[-8] = 0;
    puVar6[-7] = 0;
    puVar6[-6] = 0;
    puVar6[-3] = 0;
    puVar6[-2] = 0;
    puVar6[-1] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = puVar6 + 0x12;
  } while (iVar8 != -1);
  iVar8 = 0;
  *(int *)(this + 0x4c) = iVar4;
  if (iVar4 != 0) {
    piVar1 = *(int **)(this + 0x3c);
    piVar7 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
    }
    if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
      pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x40))(piVar1);
    }
    else {
      pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar7 + 0x74))(piVar7);
    }
    BaseQuaternion<float>::fromMat((BaseQuaternion<float> *)(*(int *)(this + 0x4c) + 0x10),pBVar5);
    piVar7 = (int *)0x0;
    iVar4 = *(int *)(this + 0x4c);
    piVar1 = *(int **)(this + 0x3c);
    if (piVar1 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,IID_ICompositeObject,extraout_ECX,extraout_ECX);
    }
    if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
      iVar8 = (**(code **)(*piVar1 + 0x40))(piVar1);
    }
    else {
      iVar8 = (**(code **)(*piVar7 + 0x74))(piVar7);
    }
    uVar3 = *(undefined4 *)(iVar8 + 0x30);
    uVar2 = *(undefined4 *)(iVar8 + 0x34);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar8 + 0x38);
    *(undefined4 *)(iVar4 + 4) = uVar3;
    *(undefined4 *)(iVar4 + 8) = uVar2;
    *(undefined1 *)(*(int *)(this + 0x4c) + 0x20) = *(undefined1 *)(*(int *)(this + 0x3c) + 0x10d);
    *(undefined1 *)(*(int *)(this + 0x4c) + 0x21) = *(undefined1 *)(*(int *)(this + 0x3c) + 0x10e);
    iVar4 = *(int *)(this + 0x4c);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 4);
    iVar8 = 1;
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x40) = 0xffffffff;
    *(undefined1 *)(*(int *)(this + 0x4c) + 0x3c) = 0;
    *(undefined1 *)(*(int *)(this + 0x4c) + 0x44) = 0;
    *(uint *)(this + 0x50) =
         (*(int *)(*(int *)(*(int *)(this + 0x3c) + 0x4c) + 0x160) != 3) - 1 | 0xaf;
  }
  return iVar8;
}

