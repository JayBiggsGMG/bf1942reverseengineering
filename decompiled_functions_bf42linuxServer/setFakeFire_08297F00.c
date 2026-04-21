// Original: setFakeFire
// Cleaned: setFakeFire
// Address: 0x08297F00


/* dice::ref2::world::FireArmsBundle::setFakeFire(bool) */

void __thiscall dice::ref2::world::FireArmsBundle::setFakeFire(FireArmsBundle *this,bool param_1)

{
  FireArms *this_00;
  int *piVar1;
  FireArms *pFVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  pFVar2 = (FireArms *)0x0;
  if (piVar1 != (int *)0x0) {
    pFVar2 = (FireArms *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject);
  }
  while (this_00 = pFVar2, this_00 != (FireArms *)0x0) {
    iVar3 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c));
    if (iVar3 == CID_FireArmsTemplate) {
      FireArms::setFakeFire(this_00,param_1);
    }
    piVar1 = *(int **)(this_00 + 0x54);
    pFVar2 = (FireArms *)0x0;
    if (piVar1 != (int *)0x0) {
      pFVar2 = (FireArms *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,this_00,this_00);
    }
  }
  return;
}

