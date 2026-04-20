/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::update
 * Entry: 00253c6c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::update(void const*, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::update
          (DX8SysmemVertexBlock *this,void *param_1,uint param_2,uint param_3)

{
  char cVar2;
  undefined8 uVar1;
  void *local_20 [8];
  
  local_20[0] = (void *)0x0;
  cVar2 = (**(code **)(*(int *)this + 0xc))(this,local_20,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    if (param_3 == 0) {
      param_3 = *(uint *)(this + 0x1c);
    }
    _memcpy(local_20[0],param_1,param_3);
    uVar1 = (**(code **)(*(int *)this + 0x10))(this,1);
  }
  return uVar1;
}


