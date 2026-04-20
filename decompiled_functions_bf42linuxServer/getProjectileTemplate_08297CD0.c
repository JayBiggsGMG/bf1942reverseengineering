// Original: getProjectileTemplate
// Cleaned: getProjectileTemplate
// Address: 0x08297CD0


/* dice::ref2::world::FireArmsBundle::getProjectileTemplate() */

void __thiscall dice::ref2::world::FireArmsBundle::getProjectileTemplate(FireArmsBundle *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  while( true ) {
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,unaff_EBX,unaff_EBX);
    }
    iVar3 = (**(code **)(*(int *)piVar2[0x13] + 0xc))((int *)piVar2[0x13]);
    if (iVar3 == CID_FireArmsTemplate) break;
    piVar1 = (int *)piVar2[0x15];
    unaff_EBX = piVar2;
  }
  (**(code **)(*piVar2 + 0x104))(piVar2);
  return;
}

