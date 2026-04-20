/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::init
 * Entry: 00548640
 * Naming: semantic
 */


/* dice::bf::BFPlayer::init(void*) */

undefined8 dice::bf::BFPlayer::init(void *param_1)

{
  void *pvVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  double dVar8;
  
  pvVar2 = operator_new__(0x580);
  *(void **)((int)param_1 + 0x188) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar7 = *(int *)((int)param_1 + 0x30) * 0x58;
    *(undefined4 *)((int)pvVar2 + iVar7 + 0x40) = *(undefined4 *)((int)param_1 + 0xa0);
    if ((*(int *)((int)param_1 + 0xa0) < 0) || (0x7f < *(int *)((int)param_1 + 0xa0))) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x40) = 0;
    }
    *(undefined1 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x44) =
         *(undefined1 *)((int)param_1 + 0x14c);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 8) =
         *(undefined4 *)((int)param_1 + 0xb0);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0xc) =
         *(undefined4 *)((int)param_1 + 0xb4);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x10) =
         *(undefined4 *)((int)param_1 + 0xb8);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x14) =
         *(undefined4 *)((int)param_1 + 0xbc);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x18) =
         *(undefined4 *)((int)param_1 + 0xc0);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x1c) =
         *(undefined4 *)((int)param_1 + 0xc4);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x20) =
         *(undefined4 *)((int)param_1 + 200);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x24) =
         *(undefined4 *)((int)param_1 + 0xcc);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x28) =
         *(undefined4 *)((int)param_1 + 0xd0);
    *(undefined1 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x45) =
         *(undefined1 *)((int)param_1 + 0x164);
    *(undefined1 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x46) =
         *(undefined1 *)((int)param_1 + 0x160);
    *(undefined1 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x47) =
         *(undefined1 *)((int)param_1 + 0x161);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x2c) =
         *(undefined4 *)((int)param_1 + 0x8c);
    *(short *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x50) =
         (short)*(undefined4 *)((int)param_1 + 0xa4);
    if (*(float *)((int)param_1 + 0x9c) <= 0.0) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x4c) = 0;
    }
    else {
      uVar3 = FUN_007a4420();
      *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x4c) = uVar3;
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
    if (iVar4 == 0) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x3c) = 0;
      *(undefined1 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x54) = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      uVar3 = (**(code **)(*piVar5 + 0x14))();
      *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x3c) = uVar3;
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      uVar6 = (**(code **)(*piVar5 + 0x18))();
      *(undefined1 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x54) = uVar6;
    }
    dVar8 = (double)_floor((double)*(float *)((int)param_1 + 400));
    uVar1 = 1;
    *(char *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x52) = (char)(int)dVar8;
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x30) =
         *(undefined4 *)((int)param_1 + 0xf8);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x34) =
         *(undefined4 *)((int)param_1 + 0xfc);
    *(undefined4 *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x38) =
         *(undefined4 *)((int)param_1 + 0x100);
    *(char *)(*(int *)((int)param_1 + 0x188) + iVar7 + 0x53) =
         (char)*(undefined4 *)((int)param_1 + 0x90);
  }
  return uVar1;
}


