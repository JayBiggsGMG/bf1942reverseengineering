/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::onButtonPress
 * Entry: 005f0738
 * Naming: semantic
 */


/* dice::meme::BfEditNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8 __thiscall
dice::meme::BfEditNode::onButtonPress
          (BfEditNode *this,System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5
          ,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar6;
  undefined8 uVar5;
  int iVar7;
  longlong lVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  char *local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if (param_5 != 1) {
    return 0;
  }
  if (param_4 == 0x12) {
    if (*(int **)(this + 0x10) != (int *)0x0) {
      local_58 = 1;
      local_54 = 0;
      local_50 = 0.0;
      local_4c = 0.0;
      local_48 = 0.0;
      (**(code **)(**(int **)(this + 0x10) + 0x44))();
      if (this[0x28] != (BfEditNode)0x0) {
        this[0x28] = (BfEditNode)0x0;
        System::decreaseLockCount(param_1);
      }
    }
  }
  else if ((param_4 == 1) && (this[0x38] == (BfEditNode)0x0)) {
    pfVar6 = (float *)System::pointerPosition(param_1);
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_2 + 0xc);
    fVar3 = *pfVar6;
    fVar4 = pfVar6[1];
    if (this[0x28] == (BfEditNode)0x0) {
      if ((((fVar3 <= fVar1) || (*(float *)(param_2 + 0x10) + fVar1 <= fVar3)) || (fVar4 <= fVar2))
         || (fVar2 + *(float *)(param_2 + 0x14) <= fVar4)) {
        this[0x28] = (BfEditNode)0x0;
        System::decreaseLockCount(param_1);
        System::buttonPress(param_1,1,1,param_6);
        return 0;
      }
      this[0x28] = (BfEditNode)0x1;
      System::increaseLockCount(param_1);
    }
    else if (((fVar3 <= fVar1) || (*(float *)(param_2 + 0x10) + fVar1 <= fVar3)) ||
            ((fVar4 <= fVar2 || (fVar2 + *(float *)(param_2 + 0x14) <= fVar4)))) {
      this[0x28] = (BfEditNode)0x0;
      System::decreaseLockCount(param_1);
      System::buttonPress(param_1,1,1,param_6);
      return 0;
    }
  }
  if (this[0x28] == (BfEditNode)0x0) {
    uVar5 = 0;
  }
  else if (*(Data **)(this + 0xc) == (Data *)0x0) {
    uVar5 = 0;
  }
  else {
    iVar7 = Data::stringLength(*(Data **)(this + 0xc),param_1);
    switch(param_4) {
    case 1:
      if (this[0x38] == (BfEditNode)0x0) {
        pfVar6 = (float *)System::pointerPosition(param_1);
        dVar10 = (double)(*(float *)(param_2 + 8) - *pfVar6);
        if (dVar10 < 0.0) {
          dVar10 = (double)(float)(dVar10 * -1.0);
        }
        dVar11 = (double)*(float *)(param_2 + 0x10);
        for (lVar8 = 0; iVar9 = (int)lVar8, iVar9 < iVar7; lVar8 = lVar8 + 1) {
          uVar5 = (**(code **)(**(int **)(this + 0xc) + 0x54))(*(int **)(this + 0xc),param_1,lVar8);
          (**(code **)(*(int *)param_1 + 0x78))
                    (param_1,uVar5,*(undefined4 *)(this + 0x14),&local_44);
          dVar11 = (double)(float)(dVar11 - (double)(local_3c + local_44 + local_40));
          if (dVar11 <= (double)(float)((double)*(float *)(param_2 + 0x10) - dVar10)) {
            *(int *)(this + 0x20) = iVar9;
            scrollToCursor(this,param_1,param_2);
            break;
          }
        }
        if (iVar9 == iVar7) {
          *(int *)(this + 0x20) = iVar9;
          scrollToCursor(this,param_1,param_2);
        }
      }
      else {
        this[0x38] = (BfEditNode)0x0;
      }
      break;
    case 5:
      if (0 < *(int *)(this + 0x20)) {
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
      }
      break;
    case 7:
      if (*(int *)(this + 0x20) < iVar7) {
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      }
      break;
    case 9:
      *(undefined4 *)(this + 0x20) = 0;
      scrollToCursor(this,param_1,param_2);
      break;
    case 10:
      *(int *)(this + 0x20) = iVar7 + -1;
      scrollToCursor(this,param_1,param_2);
      break;
    case 0xe:
      if (*(int *)(this + 0x20) < iVar7) {
        local_60 = (char *)Memory::stringCreate(iVar7 + 1);
        Data::stringCopy(*(Data **)(this + 0xc),param_1,local_60,iVar7 + 1);
        Memory::memoryMove(local_60 + *(int *)(this + 0x20),local_60 + *(int *)(this + 0x20) + 1,
                           iVar7 - *(int *)(this + 0x20));
        (**(code **)(**(int **)(this + 0xc) + 0x44))(*(int **)(this + 0xc),param_1,local_60);
        Memory::stringDelete(&local_60);
      }
      break;
    case 0xf:
      if (0 < *(int *)(this + 0x20)) {
        local_5c = (char *)Memory::stringCreate(iVar7 + 1);
        Data::stringCopy(*(Data **)(this + 0xc),param_1,local_5c,iVar7 + 1);
        Memory::memoryMove(local_5c + *(int *)(this + 0x20) + -1,local_5c + *(int *)(this + 0x20),
                           (iVar7 - *(int *)(this + 0x20)) + 1);
        (**(code **)(**(int **)(this + 0xc) + 0x44))(*(int **)(this + 0xc),param_1,local_5c);
        Memory::stringDelete(&local_5c);
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
      }
      break;
    case 0x10:
      return 1;
    case 0x11:
      if (this[0x38] != (BfEditNode)0x0) {
        this[0x38] = (BfEditNode)0x0;
      }
    }
    scrollToCursor(this,param_1,param_2);
    uVar5 = 1;
  }
  return uVar5;
}


