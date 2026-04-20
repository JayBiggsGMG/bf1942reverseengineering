/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::doCaching
 * Entry: 00253dd0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::doCaching(dice::ref2::io::IAsyncMultiStream*, int&,
   __bool8) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::doCaching
          (DX8SysmemVertexBlock *this,int *param_1,int *param_2,char param_4)

{
  undefined8 uVar1;
  char cVar2;
  int local_20 [8];
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_20[0] = 0;
    cVar2 = (**(code **)(*(int *)this + 0x68))(this,local_20,0,0);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else if (local_20[0] == 0) {
      uVar1 = 0;
    }
    else {
      if (param_4 == '\0') {
        (**(code **)(*param_1 + 0x1c))(param_1,local_20[0],*param_2,*(undefined4 *)(this + 0x1c));
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_1,local_20[0],*param_2,*(undefined4 *)(this + 0x1c));
      }
      uVar1 = 1;
      *param_2 = *param_2 + *(int *)(this + 0x1c);
    }
  }
  return uVar1;
}


