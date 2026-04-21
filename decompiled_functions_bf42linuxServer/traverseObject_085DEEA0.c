// Original: traverseObject
// Cleaned: traverseObject
// Address: 0x085DEEA0


/* dice::bf::ai::AIObjectPrimaryShared::traverseObject(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::traverseObject(AIObjectPrimaryShared *this,IObject *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  IObject *pIVar2;
  int *piVar3;
  int *piVar4;
  
  do {
    if (param_1 == (IObject *)0x0) {
      return;
    }
    piVar3 = *(int **)(param_1 + 0x58);
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x6c))(piVar3);
      if (cVar1 != '\0') {
        return;
      }
      (**(code **)(*piVar3 + 0x90))(piVar3,this,extraout_ECX,extraout_ECX);
      (**(code **)(*(int *)this + 0x74))(this,piVar3);
    }
    pIVar2 = *(IObject **)(param_1 + 0x54);
    piVar4 = piVar3;
    traverseObject(this,pIVar2);
    param_1 = (IObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1,pIVar2,piVar3,piVar4);
  } while( true );
}

