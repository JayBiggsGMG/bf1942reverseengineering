/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::doCachingOld
 * Entry: 002335e8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::doCachingOld(dice::ref2::io::IStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::PCDX8IndexBlock::doCachingOld(PCDX8IndexBlock *this,int *param_1,char param_3)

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
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,local_20[0],*(undefined4 *)(this + 0x18));
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,local_20[0],*(undefined4 *)(this + 0x18));
    }
    (**(code **)(*(int *)this + 0x58))(this);
    uVar1 = 1;
  }
  return uVar1;
}


