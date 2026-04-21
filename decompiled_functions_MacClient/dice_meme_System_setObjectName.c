/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::setObjectName
 * Entry: 0052f944
 * Naming: semantic
 */


/* dice::meme::System::setObjectName(dice::meme::Object*, char const*) */

ulonglong __thiscall dice::meme::System::setObjectName(System *this,Object *param_1,char *param_2)

{
  ulonglong uVar1;
  char cVar7;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_120 [288];
  
  if (param_1 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    cVar7 = isNameableObject(this,param_1);
    if (cVar7 == '\0') {
      uVar1 = 0;
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
      local_120[0] = 0;
      uVar3 = Memory::stringCharReverse(param_2,0x2f);
      uVar4 = Memory::stringCharReverse(param_2,0x5c);
      if ((uVar4 != 0) && ((uVar3 == 0 || (uVar3 < uVar4)))) {
        uVar3 = uVar4;
      }
      if (uVar3 != 0) {
        Memory::memoryCopy(local_120,param_2,uVar3 - (int)param_2);
        local_120[uVar3 - (int)param_2] = 0;
        param_2 = (char *)(uVar3 + 1);
      }
      if ((param_2 == (char *)0x0) && (iVar2 == 0)) {
        uVar1 = 1;
      }
      else if ((param_2 == (char *)0x0) && (iVar2 != 0)) {
        uVar1 = 0;
      }
      else {
        piVar5 = (int *)(**(code **)(**(int **)(this + 0x38) + 0x30))
                                  (*(int **)(this + 0x38),this,local_120);
        if (piVar5 == (int *)0x0) {
          piVar5 = *(int **)(this + 0x38);
        }
        piVar6 = (int *)(**(code **)(*piVar5 + 0x4c))(piVar5,param_2);
        if (piVar6 == (int *)0x0) {
          if (iVar2 != 0) {
            removeNamedObject(this,param_1);
          }
          (**(code **)(*(int *)param_1 + 0x20))(param_1,param_2);
          (**(code **)(*piVar5 + 0x2c))(piVar5,this,param_1,0);
          uVar1 = 1;
        }
        else {
          iVar2 = (**(code **)(*piVar6 + 0x10))();
          uVar1 = (ulonglong)(LZCOUNT((int)param_1 - iVar2) << 0x20) >> 0x25;
        }
      }
    }
  }
  return uVar1;
}


