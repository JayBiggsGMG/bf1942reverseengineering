// Original: enter
// Cleaned: enter
// Address: 0x081B6000


/* dice::ref2::world::FreeCamera::enter(dice::ref2::world::IPlayer*, int&) */

bool __thiscall dice::ref2::world::FreeCamera::enter(FreeCamera *this,IPlayer *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(this + 0x120);
  if (iVar1 == 0) {
    *(IPlayer **)(this + 0x120) = param_1;
    cVar2 = (**(code **)(*(int *)this + 0xa0))(this);
    *param_2 = (int)cVar2;
  }
  return iVar1 == 0;
}

