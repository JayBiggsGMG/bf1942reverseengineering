// Original: getHardware
// Cleaned: getHardware
// Address: 0x085EA090


/* dice::bf::ai::BFEnvironment::getHardware(std::vector<unsigned int, std::allocator<unsigned int>
   >&, dice::ref2::Pos3 const&, float, int, dice::bf::ai::Information*) const */

longdouble __thiscall
dice::bf::ai::BFEnvironment::getHardware
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,float param_3,int param_4,
          Information *param_5)

{
  void *pvVar1;
  void *pvVar2;
  undefined ***local_54;
  undefined4 local_50;
  undefined **local_4c;
  undefined ***local_48;
  undefined ***local_44;
  undefined **local_3c;
  Information *local_38;
  undefined **local_2c [7];
  
  pvVar1 = *(void **)param_1;
  pvVar2 = *(void **)(param_1 + 4);
  memmove(pvVar1,pvVar2,0);
  local_48 = local_2c;
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - ((int)pvVar2 - (int)pvVar1 & 0xfffffffcU);
  local_44 = &local_3c;
  local_38 = param_5;
  local_2c[0] = &PTR_includeInformation_0870f050;
  local_3c = &PTR_includeInformation_0870f060;
  local_4c = &PTR_includeInformation_0870f070;
  local_54 = &local_4c;
  if (param_5 == (Information *)0x0) {
    local_54 = local_48;
  }
  pvVar1 = *(void **)(this + 0x44);
  local_50 = 0;
  if (*(int *)(this + 0x48) - (int)pvVar1 >> 2 == 0) {
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_fill_insert
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               (this + 0x44),*(undefined4 *)(this + 0x48),0,&local_50);
  }
  else {
    pvVar2 = *(void **)(this + 0x48);
    memmove(pvVar1,pvVar2,0);
    *(uint *)(this + 0x48) = *(int *)(this + 0x48) - ((int)pvVar2 - (int)pvVar1 & 0xfffffffcU);
  }
  (**(code **)(*(int *)this + 0x48))(this,param_1,param_2,param_3,param_4,1,local_54,pvVar1);
  return (longdouble)param_3;
}

