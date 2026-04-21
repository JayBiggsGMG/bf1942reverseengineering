/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::addObject
 * Entry: 0052c438
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::addObject(dice::meme::System&, dice::meme::Object*, char const*) */

undefined8 __thiscall
dice::meme::DirectoryLink::addObject
          (DirectoryLink *this,System *param_1,Object *param_2,char *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  ObjectLink *this_00;
  longlong lVar7;
  longlong lVar8;
  ulong uVar9;
  int *piVar10;
  
  lVar7 = (longlong)(int)param_1;
  if (param_2 == (Object *)0x0) {
    uVar2 = 0;
  }
  else {
    lVar8 = lVar7;
    lVar3 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
    if (lVar3 == 0) {
      uVar2 = 0;
    }
    else if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      piVar4 = *(int **)(this + 8);
      piVar10 = (int *)0x0;
      while( true ) {
        piVar1 = piVar4;
        uVar9 = (ulong)lVar8;
        if (piVar1 == (int *)0x0) break;
        iVar5 = (**(code **)(*piVar1 + 0x10))(piVar1);
        if (iVar5 != 0) {
          pcVar6 = (char *)(**(code **)(*piVar1 + 8))(piVar1);
          lVar8 = lVar3;
          iVar5 = Memory::stringCompare(pcVar6,(char *)lVar3);
          uVar9 = (ulong)lVar8;
          if (0 < iVar5) break;
        }
        piVar4 = (int *)piVar1[1];
        piVar10 = piVar1;
      }
      this_00 = Memory::operator_new((Memory *)0xc,uVar9);
      if (this_00 != (ObjectLink *)0x0) {
        ObjectLink::ObjectLink(this_00,param_2);
      }
      if (piVar10 == (int *)0x0) {
        *(undefined4 *)(this_00 + 4) = *(undefined4 *)(this + 8);
        *(ObjectLink **)(this + 8) = this_00;
      }
      else {
        *(int **)(this_00 + 4) = piVar1;
        piVar10[1] = (int)this_00;
      }
      uVar2 = 1;
    }
    else {
      piVar4 = (int *)(**(code **)(*(int *)this + 0x30))(this,lVar7,param_3);
      if (piVar4 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar4 + 0x2c))(piVar4,lVar7,param_2,0);
      }
    }
  }
  return uVar2;
}


