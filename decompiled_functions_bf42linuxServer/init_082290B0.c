// Original: init
// Cleaned: init
// Address: 0x082290B0


/* dice::ref2::world::BFSoldierNetworkable::init(void*) */

int __thiscall
dice::ref2::world::BFSoldierNetworkable::init(BFSoldierNetworkable *this,EVP_PKEY_CTX *ctx)

{
  BFSoldier *this_00;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  BaseMatrix4 *pBVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  ushort in_FPUControlWord;
  longdouble lVar10;
  undefined4 local_44;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  double local_24;
  ushort local_18;
  
  uVar3 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar3 = (**(code **)(*(int *)this + 8))(this,uVar3);
  *(undefined4 *)(this + 0x18) = uVar3;
  this_00 = *(BFSoldier **)(this + 0x3c);
  iVar9 = 0xf;
  iVar4 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x880);
  puVar6 = (undefined4 *)(iVar4 + 0x4c);
  do {
    iVar9 = iVar9 + -1;
    puVar6[-0x11] = 0;
    puVar6[-0x10] = 0;
    puVar6[-0xf] = 0;
    puVar6[-0xe] = 0;
    puVar6[-0xd] = 0;
    puVar6[-0xc] = 0;
    puVar6[-0xb] = 0;
    puVar6[-10] = 0;
    puVar6[-9] = 0;
    puVar6[-8] = 0;
    puVar6[-7] = 0;
    puVar6[-6] = 0;
    puVar6[-4] = 0;
    puVar6[-1] = 0x3f800000;
    puVar6[-3] = 0;
    puVar6[-2] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[6] = 0x3f800000;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6 = puVar6 + 0x22;
  } while (iVar9 != -1);
  iVar9 = 0;
  *(int *)(this + 0x4c) = iVar4;
  if (iVar4 != 0) {
    piVar8 = (int *)0x0;
    piVar7 = *(int **)(this + 0x3c);
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this,this);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar7 + 0x40))(piVar7);
    }
    else {
      pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
    }
    BaseQuaternion<float>::fromMat((BaseQuaternion<float> *)(*(int *)(this + 0x4c) + 0x3c),pBVar5);
    piVar8 = (int *)0x0;
    iVar4 = *(int *)(this + 0x4c);
    piVar7 = *(int **)(this + 0x3c);
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this,this);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      iVar9 = (**(code **)(*piVar7 + 0x40))(piVar7);
    }
    else {
      iVar9 = (**(code **)(*piVar8 + 0x74))(piVar8);
    }
    uVar3 = *(undefined4 *)(iVar9 + 0x30);
    uVar1 = *(undefined4 *)(iVar9 + 0x38);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar9 + 0x34);
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
    *(undefined4 *)(iVar4 + 8) = uVar3;
    piVar7 = *(int **)(*(int *)(this + 0x3c) + 0x60);
    if (piVar7 != (int *)0x0) {
      iVar4 = *(int *)(this + 0x4c);
      puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x38))(piVar7);
      *(undefined4 *)(iVar4 + 0x14) = *puVar6;
      *(undefined4 *)(iVar4 + 0x18) = puVar6[1];
      *(undefined4 *)(iVar4 + 0x1c) = puVar6[2];
      iVar4 = *(int *)(this + 0x4c);
      puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x78))(piVar7);
      *(undefined4 *)(iVar4 + 0x20) = *puVar6;
      *(undefined4 *)(iVar4 + 0x24) = puVar6[1];
      *(undefined4 *)(iVar4 + 0x28) = puVar6[2];
      iVar4 = *(int *)(this + 0x4c);
      puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x80))(piVar7);
      *(undefined4 *)(iVar4 + 0x2c) = *puVar6;
      *(undefined4 *)(iVar4 + 0x30) = puVar6[1];
      *(undefined4 *)(iVar4 + 0x34) = puVar6[2];
    }
    *(BFSoldier *)(*(int *)(this + 0x4c) + 0x38) = this_00[0x58c];
    *(BFSoldier *)(*(int *)(this + 0x4c) + 0x39) = this_00[0x58d];
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x6c) = *(undefined4 *)(this_00 + 0x288);
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x68) = *(undefined4 *)(this_00 + 0x284);
    iVar4 = *(int *)(this + 0x4c);
    uVar3 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this_00 + 0x294),&local_34,&local_30,
                       &local_2c);
    *(undefined4 *)(iVar4 + 0x70) = uVar3;
    iVar4 = *(int *)(this + 0x4c);
    uVar3 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this_00 + 0x2d8),&local_34,&local_30,
                       &local_2c);
    *(undefined4 *)(iVar4 + 0x74) = uVar3;
    piVar7 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                              (*(int **)(this + 0x3c),0xc4a4,0xc4a4);
    if (piVar7 != (int *)0x0) {
      iVar4 = *(int *)(this + 0x4c);
      lVar10 = (longdouble)(**(code **)(*piVar7 + 0x1c))(piVar7);
      local_18 = in_FPUControlWord & 0xf3ff | 0x800;
      local_24 = (double)ROUND(lVar10);
      local_28 = (float)ROUND(lVar10);
      local_44 = (undefined4)(longlong)ROUND(local_28);
      *(undefined4 *)(iVar4 + 0x78) = local_44;
    }
    *(undefined4 *)(*(int *)(this + 0x4c) + 0x7c) = *(undefined4 *)(this_00 + 0x3b8);
    iVar4 = *(int *)(this + 0x4c);
    uVar2 = BFSoldier::getStateBits(this_00);
    *(undefined2 *)(iVar4 + 0x82) = uVar2;
    *(bool *)(*(int *)(this + 0x4c) + 0x84) = *(int *)(this_00 + 0x558) != 0;
    *(undefined4 *)(this + 0x50) = 0xffffffff;
    *(undefined4 *)(this + 0x54) = 0xffffffff;
    piVar7 = (int *)**(int **)(this_00 + 0x11c);
    if (piVar7 == *(int **)(this_00 + 0x11c)) {
      *(undefined1 *)(*(int *)(this + 0x4c) + 0x85) = 0;
    }
    else {
      *(bool *)(*(int *)(this + 0x4c) + 0x85) = *(int *)(piVar7[2] + 0x108) == 0;
    }
    iVar9 = 1;
  }
  return iVar9;
}

