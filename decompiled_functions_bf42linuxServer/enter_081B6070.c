// Original: enter
// Cleaned: enter
// Address: 0x081B6070


/* dice::ref2::world::FreeCamera::enter(dice::ref2::world::IPlayer*, bool) */

void dice::ref2::world::FreeCamera::enter(IPlayer *param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined3 in_stack_00000009;
  
  if (_param_2 != (int *)0x0) {
    *(int **)(param_1 + 0x120) = _param_2;
    iVar1 = *_param_2;
    uVar2 = (**(code **)(*(int *)param_1 + 0x130))(param_1);
    (**(code **)(iVar1 + 0x40))(*(undefined4 *)(param_1 + 0x120),param_1,uVar2);
  }
  return;
}

