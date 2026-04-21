/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeNew::onButtonPress
 * Entry: 005f3220
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x005f3394) */
/* WARNING: Removing unreachable block (ram,0x005f33b0) */
/* WARNING: Removing unreachable block (ram,0x005f33bc) */
/* WARNING: Removing unreachable block (ram,0x005f33d8) */
/* dice::meme::BfEditNodeNew::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8 __thiscall
dice::meme::BfEditNodeNew::onButtonPress
          (BfEditNodeNew *this,System *param_1,Rectangle *param_2,Mode *param_3,int param_4,
          int param_5,int param_6)

{
  int *piVar1;
  undefined8 uVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined8 local_48;
  undefined4 local_40;
  uint uStack_3c;
  
  if (param_5 == 1) {
    if (param_4 == 1) {
      pfVar3 = (float *)System::pointerPosition(param_1);
      if (this[0x20] != (BfEditNodeNew)0x0) {
        this[0x20] = (BfEditNodeNew)0x0;
        System::decreaseLockCount(param_1);
        System::buttonPress(param_1,1,1,param_6);
        if ((*(int *)(this + 0x2c) != 0) && (piVar1 = *(int **)(this + 0x34), piVar1 != (int *)0x0))
        {
          (**(code **)(*piVar1 + 0x4c))(0,piVar1,param_1);
        }
        return 0;
      }
      if (((*(float *)(param_2 + 8) < *pfVar3) &&
          (*pfVar3 < *(float *)(param_2 + 0x10) + *(float *)(param_2 + 8))) &&
         ((*(float *)(param_2 + 0xc) < pfVar3[1] &&
          (pfVar3[1] < *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x14))))) {
        this[0x20] = (BfEditNodeNew)0x1;
        System::increaseLockCount(param_1);
        if ((*(uint *)(this + 0x2c) != 0) && (piVar1 = *(int **)(this + 0x34), piVar1 != (int *)0x0)
           ) {
          local_48 = (double)CONCAT44(0x43300000,*(uint *)(this + 0x2c) ^ 0x80000000);
          (**(code **)(*piVar1 + 0x4c))
                    ((double)(float)(local_48 - 4503601774854144.0),piVar1,param_1);
        }
      }
    }
    else if ((((param_4 == 0x10) && (*(int *)(this + 0x2c) != 0)) &&
             (*(int **)(this + 0x34) != (int *)0x0)) && (*(int *)(this + 0x30) != 0)) {
      dVar7 = (double)(**(code **)(**(int **)(this + 0x34) + 0x50))();
      local_48 = (double)(longlong)(int)dVar7;
      uStack_3c = (int)dVar7 + 1;
      if (*(int *)(this + 0x30) < (int)uStack_3c) {
        uStack_3c = 1;
      }
      uStack_3c = uStack_3c ^ 0x80000000;
      local_40 = 0x43300000;
      (**(code **)(**(int **)(this + 0x34) + 0x4c))
                ((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0),
                 *(int **)(this + 0x34),param_1);
      return 1;
    }
    if (this[0x20] == (BfEditNodeNew)0x0) {
      uVar2 = 0;
    }
    else if (*(Data **)(this + 8) == (Data *)0x0) {
      uVar2 = 0;
    }
    else {
      iVar4 = Data::stringLength(*(Data **)(this + 8),param_1);
      switch(param_4) {
      case 1:
        pfVar3 = (float *)System::pointerPosition(param_1);
        dVar7 = (double)(*(float *)(param_2 + 8) - *pfVar3);
        if (dVar7 < 0.0) {
          dVar7 = (double)(float)(dVar7 * -1.0);
        }
        dVar8 = (double)*(float *)(param_2 + 0x10);
        for (lVar5 = 0; iVar6 = (int)lVar5, iVar6 < iVar4; lVar5 = lVar5 + 1) {
          uVar2 = (**(code **)(**(int **)(this + 8) + 0x54))(*(int **)(this + 8),param_1,lVar5);
          (**(code **)(*(int *)param_1 + 0x78))(param_1,uVar2,*(undefined4 *)(this + 0xc),&local_60)
          ;
          dVar8 = (double)(float)(dVar8 - (double)(local_58 + local_60 + local_5c));
          if (dVar8 <= (double)(float)((double)*(float *)(param_2 + 0x10) - dVar7)) {
            *(int *)(this + 0x18) = iVar6;
            scrollToCursor(this,param_1,param_2);
            break;
          }
        }
        if (iVar6 == iVar4) {
          *(int *)(this + 0x18) = iVar6;
          scrollToCursor(this,param_1,param_2);
        }
        if (this[0x39] != (BfEditNodeNew)0x0) {
          *(int *)(this + 0x18) = iVar4;
          scrollToCursor(this,param_1,param_2);
          this[0x44] = (BfEditNodeNew)0x1;
          this[0x39] = (BfEditNodeNew)0x0;
        }
        break;
      case 5:
        if (0 < *(int *)(this + 0x18)) {
          *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
        }
        break;
      case 6:
        local_70 = (char *)Memory::stringCreate(iVar4 + 2);
        Data::stringCopy(*(Data **)(this + 8),param_1,local_70,iVar4 + 2);
        if (*(int *)(this + 0x18) == iVar4) {
          local_70[iVar4] = ' ';
          local_70[iVar4 + 1] = '\0';
        }
        else {
          local_70[iVar4] = '\0';
        }
        local_70[*(int *)(this + 0x18)] = local_70[*(int *)(this + 0x18)] + -1;
        if (local_70[*(int *)(this + 0x18)] < ' ') {
          local_70[*(int *)(this + 0x18)] = 'z';
        }
        (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),param_1,local_70);
        Memory::stringDelete(&local_70);
        break;
      case 7:
        if (*(int *)(this + 0x18) < iVar4) {
          *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
        }
        break;
      case 8:
        local_6c = (char *)Memory::stringCreate(iVar4 + 2);
        Data::stringCopy(*(Data **)(this + 8),param_1,local_6c,iVar4 + 2);
        if (*(int *)(this + 0x18) == iVar4) {
          local_6c[iVar4] = '@';
          local_6c[iVar4 + 1] = '\0';
        }
        else {
          local_6c[iVar4] = '\0';
        }
        local_6c[*(int *)(this + 0x18)] = local_6c[*(int *)(this + 0x18)] + '\x01';
        if ('z' < local_6c[*(int *)(this + 0x18)]) {
          local_6c[*(int *)(this + 0x18)] = ' ';
        }
        (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),param_1,local_6c);
        Memory::stringDelete(&local_6c);
        break;
      case 9:
        *(undefined4 *)(this + 0x18) = 0;
        scrollToCursor(this,param_1,param_2);
        break;
      case 10:
        *(int *)(this + 0x18) = iVar4;
        scrollToCursor(this,param_1,param_2);
        break;
      case 0xe:
        if (*(int *)(this + 0x18) < iVar4) {
          local_68 = (char *)Memory::stringCreate(iVar4 + 1);
          Data::stringCopy(*(Data **)(this + 8),param_1,local_68,iVar4 + 1);
          Memory::memoryMove(local_68 + *(int *)(this + 0x18),local_68 + *(int *)(this + 0x18) + 1,
                             iVar4 - *(int *)(this + 0x18));
          (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),param_1,local_68);
          Memory::stringDelete(&local_68);
        }
        break;
      case 0xf:
        if (0 < *(int *)(this + 0x18)) {
          local_64 = (char *)Memory::stringCreate(iVar4 + 1);
          Data::stringCopy(*(Data **)(this + 8),param_1,local_64,iVar4 + 1);
          Memory::memoryMove(local_64 + *(int *)(this + 0x18) + -1,local_64 + *(int *)(this + 0x18),
                             (iVar4 - *(int *)(this + 0x18)) + 1);
          (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),param_1,local_64);
          Memory::stringDelete(&local_64);
          *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
        }
      }
      scrollToCursor(this,param_1,param_2);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


