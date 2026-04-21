/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::setSide
 * Entry: 0065ec54
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::setSide(int) */

void __thiscall dice::bf::ai::AIObjectReal::setSide(AIObjectReal *this,int param_1)

{
  int *piVar2;
  int iVar3;
  char cVar6;
  longlong lVar1;
  undefined4 *puVar4;
  int iVar5;
  uint uVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(this + 8);
  if (iVar5 != param_1) {
    uVar7 = *(uint *)(this + iVar5 * 4 + 0x2c);
    if (((uVar7 & 0xffff) == 0) ||
       (puVar4 = (undefined4 *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8),
       uVar7 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)*puVar4;
    }
    if (piVar2 == (int *)0x0) {
      iVar3 = 3;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))();
    }
    if (iVar3 == 0) {
      uVar7 = *(uint *)(this + iVar5 * 4 + 0x2c);
      iVar3 = *informationManager;
      if (((uVar7 & 0xffff) == 0) ||
         (puVar4 = (undefined4 *)(iVar3 + ((uVar7 & 0xffff) - 1) * 8),
         uVar7 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
        uVar8 = 0;
      }
      else {
        uVar8 = *puVar4;
      }
      uVar7 = *(uint *)(this + param_1 * 4 + 0x2c);
      if (uVar7 == 0xffffffff) {
        uVar7 = *(uint *)(iVar3 + 0x7fff8);
        if ((int)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          puVar4 = (undefined4 *)(iVar3 + (uVar7 - 1) * 8);
          *puVar4 = uVar8;
          uVar7 = uVar7 | (uint)*(ushort *)(puVar4 + 1) << 0x10;
          if (*(int *)(iVar3 + 0x7fffc) == *(int *)(iVar3 + 0x7fff8)) {
            *(undefined4 *)(iVar3 + 0x7fffc) = 0;
            *(undefined4 *)(iVar3 + 0x7fff8) = 0;
          }
          else {
            *(uint *)(iVar3 + 0x7fff8) = (uint)*(ushort *)((int)puVar4 + 6);
          }
        }
        *(uint *)(this + param_1 * 4 + 0x2c) = uVar7;
      }
      else {
        if (((uVar7 & 0xffff) == 0) ||
           (puVar4 = (undefined4 *)(iVar3 + ((uVar7 & 0xffff) - 1) * 8),
           uVar7 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)*puVar4;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        uVar7 = *(uint *)(this + param_1 * 4 + 0x2c);
        if ((uVar7 & 0xffff) != 0) {
          puVar4 = (undefined4 *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8);
          if (uVar7 >> 0x10 == (uint)*(ushort *)(puVar4 + 1)) {
            *puVar4 = uVar8;
          }
        }
      }
      cVar6 = (**(code **)(*(int *)this + 0x6c))(this);
      if (cVar6 != '\0') {
        lVar1 = (**(code **)(*(int *)this + 0xc0))(this);
        puVar4 = (undefined4 *)
                 (**(code **)(*IAIEnvironment::instance + 0xdc))
                           (IAIEnvironment::instance,param_1,(ulonglong)(lVar1 << 0x20) >> 0x23 & 1)
        ;
        (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + param_1 * 4 + 0x2c));
        this[0xc] = (AIObjectReal)0x1;
      }
      uVar7 = *(uint *)(this + iVar5 * 4 + 0x2c);
      if (((uVar7 & 0xffff) != 0) &&
         (puVar4 = (undefined4 *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8),
         uVar7 >> 0x10 == (uint)*(ushort *)(puVar4 + 1))) {
        *puVar4 = 0;
      }
      *(int *)(this + 8) = param_1;
      (**(code **)(*(int *)this + 0x50))(this,iVar5);
    }
    else if ((-1 < iVar3) && (iVar3 < 4)) {
      uVar7 = *(uint *)(this + param_1 * 4 + 0x2c);
      if (uVar7 != 0xffffffff) {
        if (((uVar7 & 0xffff) == 0) ||
           (puVar4 = (undefined4 *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8),
           uVar7 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)*puVar4;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        uVar7 = *(uint *)(this + param_1 * 4 + 0x2c);
        if (((uVar7 & 0xffff) != 0) &&
           (puVar4 = (undefined4 *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8),
           uVar7 >> 0x10 == (uint)*(ushort *)(puVar4 + 1))) {
          *puVar4 = 0;
        }
        this[0xc] = (AIObjectReal)0x0;
      }
      *(int *)(this + 8) = param_1;
      (**(code **)(*(int *)this + 0x50))(this,param_1);
    }
    iVar5 = (**(code **)(*(int *)this + 0x98))(this,3);
    if (iVar5 != 0) {
      *(float *)(iVar5 + 0x14) = -1000.0;
    }
  }
  return;
}


