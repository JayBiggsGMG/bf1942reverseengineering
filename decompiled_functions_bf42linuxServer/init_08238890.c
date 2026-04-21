// Original: init
// Cleaned: init
// Address: 0x08238890


/* dice::ref2::world::ObjectiveNetworkable::init(void*) */

int __thiscall
dice::ref2::world::ObjectiveNetworkable::init(ObjectiveNetworkable *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longdouble lVar8;
  
  uVar3 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar3 = (**(code **)(*(int *)this + 8))(this,uVar3);
  *(undefined4 *)(this + 0x18) = uVar3;
  iVar7 = 0xf;
  iVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x140);
  iVar5 = iVar4;
  do {
    iVar7 = iVar7 + -1;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    iVar5 = iVar5 + 0x14;
  } while (iVar7 != -1);
  iVar5 = 0;
  *(int *)(this + 0x4c) = iVar4;
  if (iVar4 != 0) {
    piVar1 = *(int **)(this + 0x3c);
    piVar6 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
    }
    if ((piVar6 == (int *)0x0) || (piVar6[0x14] == 0)) {
      iVar5 = (**(code **)(*piVar1 + 0x40))(piVar1);
    }
    else {
      iVar5 = (**(code **)(*piVar6 + 0x74))(piVar6);
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x30);
    uVar2 = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(iVar4 + 8) = uVar3;
    *(undefined4 *)(iVar4 + 0xc) = uVar2;
    iVar4 = *(int *)(this + 0x4c);
    lVar8 = (longdouble)(**(code **)(**(int **)(this + 0x3c) + 0xf8))(*(int **)(this + 0x3c));
    iVar5 = 1;
    *(float *)(iVar4 + 4) = (float)lVar8;
  }
  return iVar5;
}

