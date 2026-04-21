// Original: simpleUpdate
// Cleaned: simpleUpdate
// Address: 0x08269F40


/* dice::ref2::world::ActiveKitPart::simpleUpdate() */

void __thiscall dice::ref2::world::ActiveKitPart::simpleUpdate(ActiveKitPart *this)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int iVar8;
  
  iVar2 = *(int *)(this + 0x4c);
  piVar4 = (int *)0x0;
  if (this != (ActiveKitPart *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject);
    in_ECX = extraout_ECX;
  }
  while (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerControlObject,in_ECX,in_ECX);
    if (piVar5 != (int *)0x0) goto LAB_08269fb3;
    piVar5 = (int *)piVar4[0x14];
    piVar4 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,0,0);
      in_ECX = extraout_ECX_01;
    }
  }
  piVar5 = (int *)0x0;
LAB_08269fb3:
  iVar6 = (**(code **)(*piVar5 + 0xc))(piVar5);
  if (iVar6 != 0) {
    iVar8 = *(int *)(this + 0x108);
    if (iVar8 == 0) {
      fVar1 = *(float *)(this + 0x114);
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
        iVar8 = 1;
        *(undefined4 *)(this + 0x108) = 1;
      }
      else {
        *(undefined4 *)(this + 0x114) = 0;
      }
    }
    switch(iVar8) {
    case 0:
      *(float *)(this + 0x110) = *(float *)(this + 0x110) + *(float *)(iVar2 + 0x194);
      piVar7 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      piVar5 = (int *)0x0;
      uVar3 = extraout_ECX_02;
      if (piVar7 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,piVar4,piVar4);
        uVar3 = extraout_ECX_03;
      }
      while (piVar5 != (int *)0x0) {
        if (piVar5 == *(int **)(this + 0x11c)) {
          iVar8 = *piVar5;
        }
        else {
          iVar8 = *piVar5;
        }
        (**(code **)(iVar8 + 0x9c))(piVar5,piVar5 == *(int **)(this + 0x11c),iVar6,piVar5);
        piVar4 = (int *)piVar5[0x15];
        piVar5 = (int *)0x0;
        uVar3 = extraout_ECX_04;
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,0,0);
          uVar3 = extraout_ECX_05;
        }
      }
      if ((*(int **)(this + 0xf8) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                    (*(undefined4 *)(this + 0xf8),0,uVar3,uVar3),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x14))(piVar4);
        (**(code **)(*piVar4 + 0xc))(piVar4,0);
      }
      *(undefined4 *)(this + 0x10c) = 0;
      *(undefined4 *)(this + 0x120) = 0xffffffff;
      break;
    case 1:
      *(float *)(this + 0x110) = *(float *)(this + 0x110) + *(float *)(iVar2 + 0x198);
      if (*(float *)(iVar2 + 0x1a4) < (float)*(int *)(this + 0x120)) {
        piVar7 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        piVar5 = (int *)0x0;
        uVar3 = extraout_ECX_06;
        if (piVar7 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,piVar4,piVar4);
          uVar3 = extraout_ECX_07;
        }
        while (piVar5 != (int *)0x0) {
          if (piVar5 == *(int **)(this + 0x11c)) {
            iVar8 = *piVar5;
          }
          else {
            iVar8 = *piVar5;
          }
          (**(code **)(iVar8 + 0x9c))(piVar5,piVar5 != *(int **)(this + 0x11c),iVar6,piVar5);
          piVar4 = (int *)piVar5[0x15];
          piVar5 = (int *)0x0;
          uVar3 = extraout_ECX_08;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,0,0);
            uVar3 = extraout_ECX_09;
          }
        }
        if (*(int *)(this + 0x108) != *(int *)(this + 0x10c)) {
          if ((*(int **)(this + 0xf8) != (int *)0x0) &&
             (piVar4 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                        (*(undefined4 *)(this + 0xf8),0,uVar3,uVar3),
             piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 0xc))(piVar4,1,iVar6,iVar6);
          }
          *(undefined4 *)(this + 0x10c) = 1;
        }
      }
      else {
        *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
        piVar7 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        piVar5 = (int *)0x0;
        if (piVar7 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,piVar4,piVar4);
        }
        while (piVar4 = piVar5, piVar4 != (int *)0x0) {
          if (piVar4 == *(int **)(this + 0x11c)) {
            (**(code **)(*piVar4 + 0x9c))(piVar4,1,iVar6,piVar4);
          }
          piVar7 = (int *)piVar4[0x15];
          piVar5 = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,piVar4,piVar4);
          }
        }
      }
      break;
    case 2:
    case 3:
      if (((iVar8 != *(int *)(this + 0x10c)) && (*(int **)(this + 0xf8) != (int *)0x0)) &&
         (piVar4 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                    (*(undefined4 *)(this + 0xf8),0,piVar4,piVar4),
         piVar4 != (int *)0x0)) {
        if (*(float *)(this + 0x110) < 1.0) {
          (**(code **)(*piVar4 + 0xc))(piVar4,3,iVar6,iVar6);
          *(undefined4 *)(this + 0x10c) = 3;
        }
        else {
          (**(code **)(*piVar4 + 0x14))(piVar4);
          (**(code **)(*piVar4 + 0xc))(piVar4,2);
          *(undefined4 *)(this + 0x10c) = 2;
        }
      }
    }
    fVar1 = *(float *)(this + 0x110) - *(float *)(iVar2 + 0x19c);
    *(float *)(this + 0x110) = fVar1;
    if (fVar1 < 0.0) {
      *(undefined4 *)(this + 0x110) = 0;
    }
  }
  return;
}

