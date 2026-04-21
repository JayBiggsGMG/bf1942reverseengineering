/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudePatrol::WPAltitudePatrol
 * Entry: 00707b3c
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudePatrol::WPAltitudePatrol(float, float, float, unsigned int,
   std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >&) */

void __thiscall
dice::bf::ai::WPAltitudePatrol::WPAltitudePatrol
          (WPAltitudePatrol *this,float param_1,float param_2,float param_3,uint param_4,
          list *param_5)

{
  int iVar1;
  undefined4 in_r7;
  int in_r8;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  WPAltitudePatrol *local_28;
  undefined1 auStack_24 [4];
  WPAltitudePatrol *local_20 [8];
  
  this[4] = (WPAltitudePatrol)0x1;
  this[5] = (WPAltitudePatrol)0x0;
  this[6] = (WPAltitudePatrol)0x0;
  *(undefined ***)this = &PTR__WPAltitudePatrol_00945330;
  *(float *)(this + 8) = param_1;
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x10) = param_3;
  *(undefined4 *)(this + 0x14) = in_r7;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x18));
  local_28 = this + 0x1c;
  local_2c = *(undefined4 *)(this + 0x20);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_30,(longlong)(int)this + 0x18,&local_2c,&local_28);
  for (iVar1 = *(int *)(in_r8 + 8); iVar1 != in_r8 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_20[0] = this + 0x1c;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_24,(longlong)(int)this + 0x18,local_20,iVar1 + 8);
  }
  return;
}


