// Original: setInputId
// Cleaned: setInputId
// Address: 0x081AE3B0


/* dice::ref2::world::Bundle::setInputId(char) */

void __thiscall dice::ref2::world::Bundle::setInputId(Bundle *this,char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 extraout_EDX;
  
  BPlayerObject<dice::ref2::world::IPlayerObject>::setInputId
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  iVar1 = *(int *)(this + 0x4c);
  piVar5 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  piVar6 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject);
  }
  while (piVar6 != (int *)0x0) {
    cVar4 = (**(code **)(*piVar6 + 0xa8))(piVar6);
    if ((-1 < cVar4) &&
       (cVar4 = (**(code **)(*piVar6 + 0xa8))(piVar6),
       (uint)(int)cVar4 < (uint)(*(int *)(iVar1 + 0x144) - *(int *)(iVar1 + 0x140) >> 2))) {
      cVar4 = (**(code **)(*piVar6 + 0xa8))(piVar6);
      iVar2 = *(int *)(iVar1 + 0x140);
      iVar3 = *(int *)(*(int *)(cVar4 * 4 + iVar2) + 4);
      if (iVar3 < 0) {
        (**(code **)(*piVar6 + 0xa4))(piVar6,(int)param_1,iVar2,iVar2);
      }
      else {
        (**(code **)(*piVar6 + 0xa4))(piVar6,(int)(char)iVar3,extraout_EDX,extraout_EDX);
      }
    }
    piVar5 = (int *)piVar6[0x15];
    piVar6 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,0,0);
    }
  }
  return;
}

