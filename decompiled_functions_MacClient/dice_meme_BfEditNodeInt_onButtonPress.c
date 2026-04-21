/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::onButtonPress
 * Entry: 005f1be8
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8 __thiscall
dice::meme::BfEditNodeInt::onButtonPress
          (BfEditNodeInt *this,System *param_1,Rectangle *param_2,Mode *param_3,int param_4,
          int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar6;
  undefined8 uVar5;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  char *local_170;
  char *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  char acStack_140 [256];
  undefined4 local_40;
  uint uStack_3c;
  
  if (param_5 != 1) {
    return 0;
  }
  if (param_4 == 0x12) {
    if (*(int **)(this + 0x4c) != (int *)0x0) {
      local_168 = 1;
      local_164 = 0;
      local_160 = 0.0;
      local_15c = 0.0;
      local_158 = 0.0;
      (**(code **)(**(int **)(this + 0x4c) + 0x44))();
      if (this[0x6c] != (BfEditNodeInt)0x0) {
        this[0x6c] = (BfEditNodeInt)0x0;
        System::decreaseLockCount(param_1);
      }
    }
  }
  else if ((param_4 == 1) && (this[0x7c] == (BfEditNodeInt)0x0)) {
    pfVar6 = (float *)System::pointerPosition(param_1);
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_2 + 0xc);
    fVar3 = *pfVar6;
    fVar4 = pfVar6[1];
    if (this[0x6c] == (BfEditNodeInt)0x0) {
      if ((((fVar3 <= fVar1) || (*(float *)(param_2 + 0x10) + fVar1 <= fVar3)) || (fVar4 <= fVar2))
         || (fVar2 + *(float *)(param_2 + 0x14) <= fVar4)) {
        this[0x6c] = (BfEditNodeInt)0x0;
        System::decreaseLockCount(param_1);
        System::buttonPress(param_1,1,1,param_6);
        return 0;
      }
      this[0x6c] = (BfEditNodeInt)0x1;
      System::increaseLockCount(param_1);
    }
    else if (((fVar3 <= fVar1) || (*(float *)(param_2 + 0x10) + fVar1 <= fVar3)) ||
            ((fVar4 <= fVar2 || (fVar2 + *(float *)(param_2 + 0x14) <= fVar4)))) {
      this[0x6c] = (BfEditNodeInt)0x0;
      System::decreaseLockCount(param_1);
      if ((*(Data **)(this + 0x44) != (Data *)0x0) &&
         (iVar7 = Data::stringLength(*(Data **)(this + 0x44),param_1), iVar7 == 0)) {
        uVar8 = 0;
        if (*(uint *)(this + 0x58) != 0xffffffff) {
          uVar8 = (ulonglong)*(uint *)(this + 0x58);
        }
        _sprintf(acStack_140,"%d",uVar8);
        (**(code **)(**(int **)(this + 0x44) + 0x44))(*(int **)(this + 0x44),param_1,acStack_140);
      }
      System::buttonPress(param_1,1,1,param_6);
      return 0;
    }
  }
  if (this[0x6c] == (BfEditNodeInt)0x0) {
    uVar5 = 0;
  }
  else if (*(Data **)(this + 0x44) == (Data *)0x0) {
    uVar5 = 0;
  }
  else if (*(int *)(this + 0x48) == 0) {
    uVar5 = 0;
  }
  else {
    iVar7 = Data::stringLength(*(Data **)(this + 0x44),param_1);
    switch(param_4) {
    case 1:
      if (this[0x7c] == (BfEditNodeInt)0x0) {
        pfVar6 = (float *)System::pointerPosition(param_1);
        dVar11 = (double)(*(float *)(param_2 + 8) - *pfVar6);
        if (dVar11 < 0.0) {
          dVar11 = (double)(float)(dVar11 * -1.0);
        }
        dVar12 = (double)*(float *)(param_2 + 0x10);
        for (lVar9 = 0; iVar10 = (int)lVar9, iVar10 < iVar7; lVar9 = lVar9 + 1) {
          uVar5 = (**(code **)(**(int **)(this + 0x44) + 0x54))
                            (*(int **)(this + 0x44),param_1,lVar9);
          (**(code **)(*(int *)param_1 + 0x78))
                    (param_1,uVar5,*(undefined4 *)(this + 0x54),&local_154);
          dVar12 = (double)(float)(dVar12 - (double)(local_14c + local_154 + local_150));
          if (dVar12 <= (double)(float)((double)*(float *)(param_2 + 0x10) - dVar11)) {
            *(int *)(this + 100) = iVar10;
            scrollToCursor(this,param_1,param_2);
            break;
          }
        }
        if (iVar10 == iVar7) {
          *(int *)(this + 100) = iVar10;
          scrollToCursor(this,param_1,param_2);
        }
      }
      else {
        this[0x7c] = (BfEditNodeInt)0x0;
      }
      break;
    case 5:
      if (0 < *(int *)(this + 100)) {
        *(int *)(this + 100) = *(int *)(this + 100) + -1;
      }
      break;
    case 7:
      if (*(int *)(this + 100) < iVar7) {
        *(int *)(this + 100) = *(int *)(this + 100) + 1;
      }
      break;
    case 9:
      *(undefined4 *)(this + 100) = 0;
      scrollToCursor(this,param_1,param_2);
      break;
    case 10:
      *(int *)(this + 100) = iVar7 + -1;
      scrollToCursor(this,param_1,param_2);
      break;
    case 0xe:
      if (*(int *)(this + 100) < iVar7) {
        local_170 = (char *)Memory::stringCreate(iVar7 + 1);
        Data::stringCopy(*(Data **)(this + 0x44),param_1,local_170,iVar7 + 1);
        Memory::memoryMove(local_170 + *(int *)(this + 100),local_170 + *(int *)(this + 100) + 1,
                           iVar7 - *(int *)(this + 100));
        (**(code **)(**(int **)(this + 0x44) + 0x44))(*(int **)(this + 0x44),param_1,local_170);
        Memory::stringDelete(&local_170);
        dVar11 = (double)(**(code **)(**(int **)(this + 0x44) + 0x50))
                                   (*(int **)(this + 0x44),param_1);
        iVar7 = Data::stringLength(*(Data **)(this + 0x44),param_1);
        if (iVar7 == 0) {
          if (*(uint *)(this + 0x58) == 0xffffffff) {
            dVar11 = 0.0;
          }
          else {
            uStack_3c = *(uint *)(this + 0x58) ^ 0x80000000;
            local_40 = 0x43300000;
            dVar11 = (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
          }
        }
        (**(code **)(**(int **)(this + 0x48) + 0x4c))(dVar11,*(int **)(this + 0x48),param_1);
        dVar11 = (double)(**(code **)(**(int **)(this + 0x48) + 0x50))
                                   (*(int **)(this + 0x48),param_1);
        *(float *)(this + 0x84) = (float)dVar11;
      }
      break;
    case 0xf:
      if (0 < *(int *)(this + 100)) {
        local_16c = (char *)Memory::stringCreate(iVar7 + 1);
        Data::stringCopy(*(Data **)(this + 0x44),param_1,local_16c,iVar7 + 1);
        Memory::memoryMove(local_16c + *(int *)(this + 100) + -1,local_16c + *(int *)(this + 100),
                           (iVar7 - *(int *)(this + 100)) + 1);
        (**(code **)(**(int **)(this + 0x44) + 0x44))(*(int **)(this + 0x44),param_1,local_16c);
        Memory::stringDelete(&local_16c);
        *(int *)(this + 100) = *(int *)(this + 100) + -1;
        dVar11 = (double)(**(code **)(**(int **)(this + 0x44) + 0x50))
                                   (*(int **)(this + 0x44),param_1);
        iVar7 = Data::stringLength(*(Data **)(this + 0x44),param_1);
        if (iVar7 == 0) {
          if (*(uint *)(this + 0x58) == 0xffffffff) {
            dVar11 = 0.0;
          }
          else {
            uStack_3c = *(uint *)(this + 0x58) ^ 0x80000000;
            local_40 = 0x43300000;
            dVar11 = (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
          }
        }
        (**(code **)(**(int **)(this + 0x48) + 0x4c))(dVar11,*(int **)(this + 0x48),param_1);
        dVar11 = (double)(**(code **)(**(int **)(this + 0x48) + 0x50))
                                   (*(int **)(this + 0x48),param_1);
        *(float *)(this + 0x84) = (float)dVar11;
      }
      break;
    case 0x10:
      return 1;
    case 0x11:
      if (this[0x7c] != (BfEditNodeInt)0x0) {
        this[0x7c] = (BfEditNodeInt)0x0;
      }
    }
    scrollToCursor(this,param_1,param_2);
    uVar5 = 1;
  }
  return uVar5;
}


