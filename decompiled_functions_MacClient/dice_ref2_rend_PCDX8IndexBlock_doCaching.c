/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::doCaching
 * Entry: 002334fc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::doCaching(dice::ref2::io::IAsyncMultiStream*, int&, __bool8)
    */

undefined8 __thiscall
dice::ref2::rend::PCDX8IndexBlock::doCaching
          (PCDX8IndexBlock *this,int *param_1,int *param_2,char param_4)

{
  char cVar2;
  undefined8 uVar1;
  int local_20 [8];
  
  local_20[0] = 0;
  cVar2 = (**(code **)(*(int *)this + 0x54))(this,local_20,0,*(undefined4 *)(this + 0x18));
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (local_20[0] == 0) {
    uVar1 = 0;
  }
  else {
    if (param_4 == '\0') {
      (**(code **)(*param_1 + 0x1c))(param_1,local_20[0],*param_2,*(undefined4 *)(this + 0x18));
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1,local_20[0],*param_2,*(undefined4 *)(this + 0x18));
    }
    uVar1 = 1;
    *param_2 = *param_2 + *(int *)(this + 0x18);
  }
  return uVar1;
}


