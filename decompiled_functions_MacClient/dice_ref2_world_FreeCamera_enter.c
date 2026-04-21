/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::enter
 * Entry: 00168c44
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::enter(dice::ref2::world::IPlayer*, int&) */

bool __thiscall dice::ref2::world::FreeCamera::enter(FreeCamera *this,IPlayer *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(this + 0x128);
  if (iVar1 == 0) {
    *(IPlayer **)(this + 0x128) = param_1;
    cVar2 = (**(code **)(*(int *)this + 0x98))();
    *param_2 = (int)cVar2;
  }
  return iVar1 == 0;
}


