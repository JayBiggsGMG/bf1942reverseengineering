/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::doCachingOld
 * Entry: 00253ec8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::doCachingOld(dice::ref2::io::IStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::doCachingOld
          (DX8SysmemVertexBlock *this,int *param_1,char param_3)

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
      if (param_3 == '\0') {
        (**(code **)(*param_1 + 0x10))(param_1,local_20[0],*(undefined4 *)(this + 0x1c));
      }
      else {
        (**(code **)(*param_1 + 0xc))(param_1,local_20[0],*(undefined4 *)(this + 0x1c));
      }
      (**(code **)(*(int *)this + 0x6c))(this);
      uVar1 = 1;
    }
  }
  return uVar1;
}


