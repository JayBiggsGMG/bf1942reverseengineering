/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::getTotalAmmo
 * Entry: 000ef244
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::getTotalAmmo() */

longlong __thiscall dice::ref2::world::FireArmsBundle::getTotalAmmo(FireArmsBundle *this)

{
  int *piVar2;
  int iVar3;
  longlong lVar1;
  longlong lVar4;
  
  lVar4 = 0;
  piVar2 = (int *)(**(code **)(*(int *)this + 0x74))();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  do {
    if (piVar2 == (int *)0x0) {
      return lVar4;
    }
    iVar3 = (**(code **)(*(int *)piVar2[0x13] + 0xc))();
    if (iVar3 == 0x9494) {
      lVar1 = (**(code **)(*piVar2 + 0x138))(piVar2);
      if ((int)lVar1 == -1) {
        return -1;
      }
      lVar4 = lVar4 + lVar1;
    }
    piVar2 = (int *)piVar2[0x15];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  } while( true );
}


