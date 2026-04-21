// Original: getTotalAmmo
// Cleaned: getTotalAmmo
// Address: 0x08297D90


/* dice::ref2::world::FireArmsBundle::getTotalAmmo() */

int __thiscall dice::ref2::world::FireArmsBundle::getTotalAmmo(FireArmsBundle *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar2 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject);
  }
  do {
    piVar2 = piVar3;
    if (piVar2 == (int *)0x0) {
      return iVar5;
    }
    iVar4 = (**(code **)(*(int *)piVar2[0x13] + 0xc))((int *)piVar2[0x13]);
    if (iVar4 == CID_FireArmsTemplate) {
      iVar4 = (**(code **)(*piVar2 + 0xf8))(piVar2);
      if (iVar4 == -1) {
        return -1;
      }
      iVar5 = iVar5 + iVar4;
    }
    piVar1 = (int *)piVar2[0x15];
    piVar3 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,piVar2,piVar2);
    }
  } while( true );
}

