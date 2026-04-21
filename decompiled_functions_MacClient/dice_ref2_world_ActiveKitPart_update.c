/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::update
 * Entry: 000c2e88
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::update(dice::ref2::io::PlayerInput const&, int,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::ActiveKitPart::update
          (ActiveKitPart *this,PlayerInput *param_1,int param_2,IPlayer *param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  IObject *pIVar7;
  ActiveKitPart AVar8;
  ulonglong uVar9;
  bool bVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  uint uStack_2c;
  
  iVar1 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x110) == 4) {
    uVar2 = *(uint *)(iVar1 + 0x1bc);
    if (uVar2 < 0x37) {
      uVar9 = 1;
      uVar4 = FUN_007a4828(0,1,uVar2);
      bVar10 = (*(uint *)(param_1 + 0xe0) & uVar9) != 0 || (*(uint *)(param_1 + 0xdc) & uVar4) != 0;
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      bVar10 = 0.5 < *(float *)(param_1 + uVar2 * 4);
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      *(undefined4 *)(this + 0x110) = 3;
    }
    goto LAB_000c354c;
  }
  if ((((param_2 & *(uint *)(iVar1 + 0x1c4)) != 0) ||
      (*(uint *)(iVar1 + 0x1c0) != (*(uint *)(iVar1 + 0x1c0) & param_2))) ||
     (1.0 <= *(float *)(this + 0x118))) {
    *(undefined4 *)(this + 0x110) = 3;
    if (((*(int *)(this + 0x114) != 3) && (piVar5 = *(int **)(this + 0x100), piVar5 != (int *)0x0))
       && (piVar5 = (int *)(**(code **)(*piVar5 + 0x10))(piVar5,0), piVar5 != (int *)0x0)) {
      if (*(float *)(this + 0x118) < 1.0) {
        (**(code **)(*piVar5 + 0xc))(piVar5,3);
        *(undefined4 *)(this + 0x114) = 3;
      }
      else {
        (**(code **)(*piVar5 + 0x14))();
        (**(code **)(*piVar5 + 0xc))(piVar5,2);
        *(undefined4 *)(this + 0x114) = 2;
      }
    }
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x1b8);
    if (uVar2 < 0x37) {
      uVar9 = 1;
      uVar4 = FUN_007a4828(0,1,uVar2);
      bVar10 = (*(uint *)(param_1 + 0xe0) & uVar9) != 0 || (*(uint *)(param_1 + 0xdc) & uVar4) != 0;
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      bVar10 = 0.5 < *(float *)(param_1 + uVar2 * 4);
    }
    else {
      bVar10 = false;
    }
    if ((bVar10) && (*(float *)(this + 0x120) <= 0.0)) {
      piVar5 = (int *)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x30))();
      local_38 = puVar6[2];
      local_3c = puVar6[1];
      local_40 = *puVar6;
      pIVar7 = (IObject *)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
      AVar8 = (ActiveKitPart)hasRoomForJump((Vec3 *)&local_40,pIVar7);
      this[0x12d] = AVar8;
      if (AVar8 != (ActiveKitPart)0x0) {
        this[300] = (ActiveKitPart)0x1;
        *(undefined4 *)(this + 0x110) = 0;
        *(float *)(this + 0x118) = *(float *)(this + 0x118) + *(float *)(iVar1 + 0x1d4);
        *(undefined4 *)(this + 0x120) = *(undefined4 *)(iVar1 + 0x1d0);
        piVar5 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
        while (piVar5 != (int *)0x0) {
          if (piVar5 == *(int **)(this + 0x124)) {
            (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
          }
          else {
            (**(code **)(*piVar5 + 0x94))(piVar5,0,param_3);
          }
          piVar5 = (int *)piVar5[0x15];
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
          }
        }
        piVar5 = *(int **)(this + 0x100);
        if ((piVar5 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0x10))(piVar5,0), piVar5 != (int *)0x0)) {
          (**(code **)(*piVar5 + 0x14))();
          (**(code **)(*piVar5 + 0xc))(piVar5,0);
        }
        *(undefined4 *)(this + 0x114) = 0;
        *(undefined4 *)(this + 0x128) = 0;
        goto LAB_000c346c;
      }
    }
    *(undefined4 *)(this + 0x110) = 1;
    local_30 = 0x43300000;
    *(float *)(this + 0x118) = *(float *)(this + 0x118) + *(float *)(iVar1 + 0x1d8);
    uStack_2c = *(uint *)(this + 0x128) ^ 0x80000000;
    if (*(float *)(iVar1 + 0x1e4) <
        (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0)) {
      this[300] = (ActiveKitPart)0x0;
      piVar5 = (int *)(**(code **)(*(int *)this + 0x74))(this);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      while (piVar5 != (int *)0x0) {
        if (piVar5 == *(int **)(this + 0x124)) {
          (**(code **)(*piVar5 + 0x94))(piVar5,0,param_3);
        }
        else {
          (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
        }
        piVar5 = (int *)piVar5[0x15];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
      }
      if (*(int *)(this + 0x110) != *(int *)(this + 0x114)) {
        piVar5 = *(int **)(this + 0x100);
        if ((piVar5 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0x10))(piVar5,0), piVar5 != (int *)0x0)) {
          (**(code **)(*piVar5 + 0xc))(piVar5,1);
        }
        *(undefined4 *)(this + 0x114) = 1;
      }
    }
    else {
      *(uint *)(this + 0x128) = *(uint *)(this + 0x128) + 1;
      piVar5 = (int *)(**(code **)(*(int *)this + 0x74))(this);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      while (piVar5 != (int *)0x0) {
        if (piVar5 == *(int **)(this + 0x124)) {
          (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
        }
        piVar5 = (int *)piVar5[0x15];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
      }
    }
  }
LAB_000c346c:
  uVar2 = *(uint *)(iVar1 + 0x1bc);
  if (uVar2 < 0x37) {
    uVar9 = 1;
    uVar4 = FUN_007a4828(0,1,uVar2);
    bVar10 = (*(uint *)(param_1 + 0xe0) & uVar9) != 0 || (*(uint *)(param_1 + 0xdc) & uVar4) != 0;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    bVar10 = 0.5 < *(float *)(param_1 + uVar2 * 4);
  }
  else {
    bVar10 = false;
  }
  if ((bVar10) && (*(undefined4 *)(this + 0x110) = 4, *(int *)(this + 0x114) != 4)) {
    piVar5 = *(int **)(this + 0x100);
    if ((piVar5 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar5 + 0x10))(piVar5,0), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x14))();
      (**(code **)(*piVar5 + 0xc))(piVar5,4);
    }
    *(undefined4 *)(this + 0x114) = 4;
  }
LAB_000c354c:
  fVar3 = *(float *)(this + 0x118) - *(float *)(iVar1 + 0x1dc);
  *(float *)(this + 0x118) = fVar3;
  *(float *)(this + 0x120) = *(float *)(this + 0x120) - 0.0333;
  if (fVar3 < 0.0) {
    *(float *)(this + 0x118) = 0.0;
  }
  return;
}


