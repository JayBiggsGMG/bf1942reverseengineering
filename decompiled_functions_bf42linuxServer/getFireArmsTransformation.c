// Original: getFireArmsTransformation
// Cleaned: getFireArmsTransformation
// Address: 0x08293E30


/* dice::ref2::world::FireArms::getFireArmsTransformation() */

void __thiscall dice::ref2::world::FireArms::getFireArmsTransformation(FireArms *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  if (*(char *)(*(int *)(this + 0x4c) + 0x264) != '\0') {
    piVar3 = (int *)0x0;
    if (this != (FireArms *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,0,0);
      in_ECX = extraout_ECX;
    }
    while (piVar2 = piVar3, piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,in_ECX,in_ECX);
      if (piVar3 != (int *)0x0) goto LAB_08293ea3;
      piVar1 = (int *)piVar2[0x14];
      piVar3 = (int *)0x0;
      in_ECX = extraout_ECX_00;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
        in_ECX = extraout_ECX_01;
      }
    }
    piVar3 = (int *)0x0;
LAB_08293ea3:
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3), piVar3 != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3);
      this = (FireArms *)0x0;
      if (piVar3 != (int *)0x0) {
        this = (FireArms *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,piVar2,piVar2);
      }
      iVar4 = *(int *)this;
      goto LAB_08293ee7;
    }
  }
  iVar4 = *(int *)this;
LAB_08293ee7:
  (**(code **)(iVar4 + 0x40))(this);
  return;
}

