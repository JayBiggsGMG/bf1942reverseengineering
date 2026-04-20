/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::resetCameraView
 * Entry: 00163198
 * Naming: semantic
 */


/* dice::ref2::world::Camera::resetCameraView() */

void __thiscall dice::ref2::world::Camera::resetCameraView(Camera *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  IBase *pIVar4;
  int *piVar5;
  char cVar8;
  ICompositeObject *pIVar6;
  int iVar7;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  Camera *local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  
  if (*(float *)(this + 0x158) != -1.0) {
    resetTempCamera(this);
  }
  local_78 = this + 0x1ec;
  local_7c = *(undefined4 *)(this + 0x1f0);
  std::
  __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::erase(auStack_80,(longlong)(int)this + 0x1e8,&local_7c,&local_78);
  *(undefined4 *)(this + 0x154) = 3;
  (**(code **)(*(int *)this + 0x100))((longlong)(int)this,3,0,0);
  *(undefined4 *)(this + 0x260) = 3;
  *(float *)(this + 0x1a4) = 1.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(float *)(this + 0x1b8) = 1.0;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1c8) = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  *(float *)(this + 0x1cc) = 1.0;
  *(float *)(this + 0x1d4) = 0.0;
  local_6c = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(float *)(this + 0x214) = 0.0;
  *(float *)(this + 0x218) = 0.0;
  *(float *)(this + 0x21c) = -1.0;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_38 = 0.0;
    fStack_34 = 0.0;
    DAT_00975218 = 0;
    local_30 = 0.0;
    fStack_2c = 1.0;
    DAT_00975220 = 0x3f800000;
    local_48 = 0.0;
    fStack_44 = 0.0;
    DAT_00975208 = 0;
    local_40 = 1.0;
    fStack_3c = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_58 = 0.0;
    fStack_54 = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_50 = 0.0;
    fStack_4c = 0.0;
    DAT_00975200 = 0;
    local_68 = 1.0;
    fStack_64 = 0.0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_60 = 0.0;
    fStack_5c = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar1 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
  *(undefined4 *)(this + 0x220) = BaseMatrix4<float>::getIdentity()::identity._0_4_;
  uVar2 = DAT_009751f0._0_4_;
  *(undefined4 *)(this + 0x224) = uVar1;
  *(undefined4 *)(this + 0x228) = uVar2;
  uVar1 = DAT_009751f8._0_4_;
  *(float *)(this + 0x22c) = 0.0;
  uVar2 = DAT_009751f8._4_4_;
  *(undefined4 *)(this + 0x230) = uVar1;
  uVar1 = DAT_00975200._0_4_;
  *(undefined4 *)(this + 0x234) = uVar2;
  uVar2 = DAT_00975208._0_4_;
  *(undefined4 *)(this + 0x238) = uVar1;
  uVar1 = DAT_00975208._4_4_;
  *(float *)(this + 0x23c) = 0.0;
  uVar3 = DAT_00975210._0_4_;
  *(undefined4 *)(this + 0x240) = uVar2;
  uVar2 = DAT_00975218._0_4_;
  *(undefined4 *)(this + 0x244) = uVar1;
  uVar1 = DAT_00975218._4_4_;
  *(undefined4 *)(this + 0x248) = uVar3;
  uVar3 = DAT_00975220._0_4_;
  *(float *)(this + 0x24c) = 0.0;
  *(undefined4 *)(this + 0x250) = uVar2;
  *(undefined4 *)(this + 0x254) = uVar1;
  *(undefined4 *)(this + 600) = uVar3;
  *(float *)(this + 0x25c) = 1.0;
  pIVar4 = (IBase *)getPlayerControlObject((IObject *)this);
  if ((pIVar4 != (IBase *)0x0) &&
     (((piVar5 = (int *)(**(code **)(*(int *)pIVar4 + 0xc))(), piVar5 == (int *)0x0 ||
       ((cVar8 = (**(code **)(*piVar5 + 0x54))(), cVar8 == '\0' &&
        (cVar8 = (**(code **)(*piVar5 + 0x5c))(piVar5), cVar8 == '\0')))) &&
      (pIVar6 = (ICompositeObject *)getCompositeObject(pIVar4), pIVar4 != (IBase *)0x0)))) {
    do {
      pIVar6 = (ICompositeObject *)findFirstChildOfCID(pIVar6,(uint)5.33264e-41,(uint)7.05834e-41);
      if (pIVar6 == (ICompositeObject *)0x0) {
        return;
      }
      piVar5 = (int *)(**(code **)(*(int *)pIVar6 + 8))(pIVar6,0xc4e0);
      if (piVar5 == (int *)0x0) {
        return;
      }
      piVar5 = (int *)(**(code **)(*piVar5 + 0xc))();
      iVar7 = (**(code **)(*piVar5 + 0x18))();
    } while (iVar7 != 0x94b1);
    (**(code **)(*piVar5 + 0x10))(0,piVar5);
  }
  return;
}


