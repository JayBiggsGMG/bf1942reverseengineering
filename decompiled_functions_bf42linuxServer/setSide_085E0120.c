// Original: setSide
// Cleaned: setSide
// Address: 0x085E0120


/* dice::bf::ai::AIObjectReal::setSide(int) */

void __thiscall dice::bf::ai::AIObjectReal::setSide(AIObjectReal *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  Information *pIVar9;
  int *piVar10;
  Information *pIVar11;
  Information *local_164;
  
  iVar4 = *(int *)(this + 8);
  if (iVar4 == param_1) {
    return;
  }
  uVar8 = *(uint *)(this + iVar4 * 4 + 0x2c) & 0xffff;
  if ((uVar8 == 0) ||
     (iVar2 = *informationManager + uVar8 * 8,
     (uint)*(ushort *)(iVar2 + -2) != *(uint *)(this + iVar4 * 4 + 0x2c) >> 0x10)) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = *(int **)(iVar2 + -8);
  }
  if (piVar10 == (int *)0x0) {
    iVar2 = 3;
  }
  else {
    iVar2 = (**(code **)(*piVar10 + 8))(piVar10);
  }
  if (iVar2 == 0) {
    uVar8 = *(uint *)(this + iVar4 * 4 + 0x2c) & 0xffff;
    if ((uVar8 == 0) ||
       (iVar2 = *informationManager + uVar8 * 8,
       (uint)*(ushort *)(iVar2 + -2) != *(uint *)(this + iVar4 * 4 + 0x2c) >> 0x10)) {
      local_164 = (Information *)0x0;
    }
    else {
      local_164 = *(Information **)(iVar2 + -8);
    }
    pIVar9 = *(Information **)(this + param_1 * 4 + 0x2c);
    if (pIVar9 == (Information *)0xffffffff) {
      pIVar11 = (Information *)param_1;
      uVar8 = param_1;
      uVar7 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::allocateHandle
                        ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                         local_164);
      *(undefined4 *)(this + param_1 * 4 + 0x2c) = uVar7;
    }
    else {
      uVar1 = 0;
      if (((uint)pIVar9 & 0xffff) == 0) {
LAB_085e02ac:
        uVar8 = uVar1;
        piVar10 = (int *)0x0;
      }
      else {
        uVar8 = *informationManager + ((uint)pIVar9 & 0xffff) * 8;
        uVar1 = (uint)*(ushort *)(uVar8 - 2);
        if ((uint)*(ushort *)(uVar8 - 2) != (uint)pIVar9 >> 0x10) goto LAB_085e02ac;
        piVar10 = *(int **)(uVar8 - 8);
      }
      if (piVar10 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar10 + 4))(piVar10);
        pIVar9 = *(Information **)(this + param_1 * 4 + 0x2c);
      }
      pIVar11 = local_164;
      ref2::SpHandlePool<dice::bf::ai::Information,65535>::setObject
                ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,(uint)pIVar9,
                 local_164);
      local_164 = pIVar9;
    }
    iVar5 = (**(code **)(*(int *)this + 0x6c))(this,local_164,pIVar11,uVar8);
    if ((char)iVar5 != '\0') {
      uVar8 = (**(code **)(*(int *)this + 0xc0))(this);
      puVar6 = (undefined4 *)
               (**(code **)(*IAIEnvironment::instance + 0xdc))
                         (IAIEnvironment::instance,param_1,uVar8 >> 3 & 1);
      iVar5 = (**(code **)*puVar6)(puVar6,*(undefined4 *)(this + param_1 * 4 + 0x2c));
      this[0xc] = (AIObjectReal)0x1;
    }
    iVar2 = 0;
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::setObject
              ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
               *(uint *)(this + iVar4 * 4 + 0x2c),(Information *)0x0);
    *(int *)(this + 8) = param_1;
    iVar3 = *(int *)this;
    param_1 = iVar4;
  }
  else {
    if ((iVar2 < 0) || (3 < iVar2)) goto LAB_085e0204;
    uVar8 = *(uint *)(this + param_1 * 4 + 0x2c);
    if (uVar8 != 0xffffffff) {
      if (((uVar8 & 0xffff) == 0) ||
         (iVar4 = *informationManager + (uVar8 & 0xffff) * 8,
         (uint)*(ushort *)(iVar4 + -2) != uVar8 >> 0x10)) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = *(int **)(iVar4 + -8);
      }
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))(piVar10);
        uVar8 = *(uint *)(this + param_1 * 4 + 0x2c);
      }
      iVar2 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::setObject
                        ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar8,
                         (Information *)0x0);
      this[0xc] = (AIObjectReal)0x0;
    }
    *(int *)(this + 8) = param_1;
    iVar3 = *(int *)this;
    iVar5 = iVar2;
  }
  (**(code **)(iVar3 + 0x50))(this,param_1,iVar2,iVar5);
LAB_085e0204:
  iVar4 = (**(code **)(*(int *)this + 0x98))(this,3,iVar4,iVar4);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x14) = 0xc47a0000;
  }
  return;
}

