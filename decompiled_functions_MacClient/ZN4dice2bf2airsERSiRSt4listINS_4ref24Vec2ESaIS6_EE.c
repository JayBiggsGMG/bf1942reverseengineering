/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2airsERSiRSt4listINS_4ref24Vec2ESaIS6_EE
 * Entry: 00720580
 * Naming: semantic
 */


undefined8 __ZN4dice2bf2airsERSiRSt4listINS_4ref24Vec2ESaIS6_EE(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  double dVar3;
  undefined1 uStack_50;
  undefined1 auStack_4f [3];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  int local_44;
  float local_40;
  undefined1 auStack_3c [4];
  int local_38 [2];
  float local_30;
  float local_2c;
  istream *this;
  
  local_44 = param_2 + 4;
  local_48 = *(undefined4 *)(param_2 + 8);
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
            (auStack_4c,param_2,&local_48,&local_44);
  dVar3 = 0.0;
  while( true ) {
    local_30 = (float)dVar3;
    local_2c = (float)dVar3;
    this = (istream *)param_1;
    uVar1 = std::istream::operator>>(this,&local_40);
    std::operator>>(uVar1,auStack_4f);
    local_30 = local_40;
    std::istream::operator>>(this,&local_40);
    local_2c = local_40;
    local_38[0] = param_2 + 4;
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::insert
              (auStack_3c,param_2,local_38,&local_30);
    iVar2 = std::istream::peek(this);
    if (iVar2 == -1) {
      return param_1;
    }
    iVar2 = std::istream::peek(this);
    if (iVar2 == 0x20) break;
    std::operator>>(param_1,&uStack_50);
  }
  return param_1;
}


