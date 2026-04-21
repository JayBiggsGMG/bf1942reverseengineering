// Original: init
// Cleaned: init
// Address: 0x0823CB00


/* dice::ref2::world::SimpleObjectNetworkable::init(void*) */

int __thiscall
dice::ref2::world::SimpleObjectNetworkable::init(SimpleObjectNetworkable *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  UPDATE *pUVar5;
  BaseMatrix4 *pBVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  UPDATE *this_00;
  int iVar11;
  longdouble lVar12;
  undefined4 local_34;
  
  uVar4 = io::IID_INetworkableObject;
  iVar11 = 0xf;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar4 = (**(code **)(*(int *)this + 8))(this,uVar4);
  *(undefined4 *)(this + 0x18) = uVar4;
  pUVar5 = (UPDATE *)
           (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                     (NetworkableBase::mUpdateMemoryPool,0x900);
  this_00 = pUVar5;
  do {
    iVar11 = iVar11 + -1;
    UPDATE::UPDATE(this_00);
    this_00 = this_00 + 0x90;
  } while (iVar11 != -1);
  piVar10 = (int *)0x0;
  piVar8 = *(int **)(this + 0x3c);
  *(UPDATE **)(this + 0x54) = pUVar5;
  if (piVar8 != (int *)0x0) {
    piVar10 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,this,this);
  }
  if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
    pBVar6 = (BaseMatrix4 *)(**(code **)(*piVar8 + 0x40))(piVar8);
  }
  else {
    pBVar6 = (BaseMatrix4 *)(**(code **)(*piVar10 + 0x74))(piVar10);
  }
  BaseQuaternion<float>::fromMat((BaseQuaternion<float> *)(*(int *)(this + 0x54) + 0x14),pBVar6);
  piVar10 = (int *)0x0;
  iVar11 = *(int *)(this + 0x54);
  piVar8 = *(int **)(this + 0x3c);
  if (piVar8 != (int *)0x0) {
    piVar10 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,this,this);
  }
  if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
    iVar7 = (**(code **)(*piVar8 + 0x40))(piVar8);
  }
  else {
    iVar7 = (**(code **)(*piVar10 + 0x74))(piVar10);
  }
  uVar4 = *(undefined4 *)(iVar7 + 0x30);
  uVar1 = *(undefined4 *)(iVar7 + 0x38);
  *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar7 + 0x34);
  *(undefined4 *)(iVar11 + 0x10) = uVar1;
  *(undefined4 *)(iVar11 + 8) = uVar4;
  piVar8 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  cVar2 = (**(code **)(*piVar8 + 0xe0))(piVar8);
  if (cVar2 != '\0') {
    iVar11 = *(int *)(this + 0x54);
    puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x38))(piVar8);
    *(undefined4 *)(iVar11 + 0x40) = *puVar9;
    *(undefined4 *)(iVar11 + 0x44) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x48) = puVar9[2];
    iVar11 = *(int *)(this + 0x54);
    puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x78))(piVar8);
    *(undefined4 *)(iVar11 + 0x4c) = *puVar9;
    *(undefined4 *)(iVar11 + 0x50) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x54) = puVar9[2];
    iVar11 = *(int *)(this + 0x54);
    puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x3c))(piVar8);
    *(undefined4 *)(iVar11 + 100) = *puVar9;
    *(undefined4 *)(iVar11 + 0x68) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x6c) = puVar9[2];
    iVar11 = *(int *)(this + 0x54);
    puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x7c))(piVar8);
    *(undefined4 *)(iVar11 + 0x70) = *puVar9;
    *(undefined4 *)(iVar11 + 0x74) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x78) = puVar9[2];
    iVar11 = *(int *)(this + 0x54);
    puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x80))(piVar8);
    *(undefined4 *)(iVar11 + 0x58) = *puVar9;
    *(undefined4 *)(iVar11 + 0x5c) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x60) = puVar9[2];
    iVar11 = *(int *)(this + 0x54);
    puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x84))(piVar8);
    *(undefined4 *)(iVar11 + 0x7c) = *puVar9;
    *(undefined4 *)(iVar11 + 0x80) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x84) = puVar9[2];
    iVar11 = *(int *)(this + 0x54);
    uVar3 = (**(code **)(*piVar8 + 0xcc))(piVar8);
    *(undefined1 *)(iVar11 + 0x8c) = uVar3;
  }
  piVar8 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                            (*(int **)(this + 0x3c),0xc4a4,0xc4a4,this);
  if (piVar8 != (int *)0x0) {
    iVar11 = *(int *)(this + 0x54);
    lVar12 = (longdouble)(**(code **)(*piVar8 + 0x1c))(piVar8);
    local_34 = (undefined4)(longlong)ROUND((float)ROUND(lVar12));
    *(undefined4 *)(iVar11 + 0x88) = local_34;
  }
  *(undefined1 *)(*(int *)(this + 0x54) + 0x8d) = 0;
  if (*(int *)(this + 0x54) != 0) {
    *(undefined4 *)(this + 0x58) = 0xffffffff;
    *(undefined4 *)(this + 0x5c) = 0xffffffff;
  }
  return (uint)(*(int *)(this + 0x54) != 0);
}

