// Original: init
// Cleaned: init
// Address: 0x08230710


/* dice::ref2::world::FreeCameraNetworkable::init(void*) */

int __thiscall
dice::ref2::world::FreeCameraNetworkable::init(FreeCameraNetworkable *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  BaseMatrix4 *pBVar6;
  undefined4 extraout_ECX;
  undefined4 *puVar7;
  int *piVar8;
  
  uVar3 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar3 = (**(code **)(*(int *)this + 8))(this,uVar3);
  *(undefined4 *)(this + 0x18) = uVar3;
  iVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x380);
  iVar5 = 0xf;
  puVar7 = (undefined4 *)(iVar4 + 0x14);
  do {
    iVar5 = iVar5 + -1;
    puVar7[-3] = 0;
    puVar7[-2] = 0;
    puVar7[-1] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[6] = 0x3f800000;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7 = puVar7 + 0xe;
  } while (iVar5 != -1);
  iVar5 = 0;
  *(int *)(this + 0x4c) = iVar4;
  if (iVar4 != 0) {
    piVar1 = *(int **)(this + 0x3c);
    piVar8 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      pBVar6 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x40))(piVar1);
    }
    else {
      pBVar6 = (BaseMatrix4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
    }
    BaseQuaternion<float>::fromMat((BaseQuaternion<float> *)(*(int *)(this + 0x4c) + 0x20),pBVar6);
    piVar8 = (int *)0x0;
    iVar4 = *(int *)(this + 0x4c);
    piVar1 = *(int **)(this + 0x3c);
    if (piVar1 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,IID_ICompositeObject,extraout_ECX,extraout_ECX);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      iVar5 = (**(code **)(*piVar1 + 0x40))(piVar1);
    }
    else {
      iVar5 = (**(code **)(*piVar8 + 0x74))(piVar8);
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x30);
    uVar2 = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(iVar4 + 8) = uVar3;
    *(undefined4 *)(iVar4 + 0xc) = uVar2;
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x30) = *(undefined4 *)(*(int *)(this + 0x3c) + 0x160);
    *(undefined1 *)(*(int *)(this + 0x4c) + 0x34) = FreeCamera::m_enableFreeCamera;
    iVar5 = 1;
  }
  return iVar5;
}

