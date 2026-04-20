// Original: readBytes<dice::ref2::Vec3>
// Cleaned: ref2::Vec3
// Address: 0x083C8D70


/* void dice::ref2::io::readBytes<dice::ref2::Vec3>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >&) */

void dice::ref2::io::readBytes<dice::ref2::Vec3>(IStream *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  vector *pvVar4;
  int iVar5;
  size_t in_stack_fffffe8c;
  uint local_160 [77];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_160[0] = 0;
  read((int)param_1,local_160,in_stack_fffffe8c);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar2 = *(int *)(param_2 + 4);
  iVar5 = *(int *)param_2;
  iVar3 = iVar2 - iVar5 >> 2;
  if (local_160[0] < (uint)(iVar3 * -0x55555555)) {
    iVar1 = iVar5 + local_160[0] * 0xc;
    for (iVar3 = iVar1; iVar3 != iVar2; iVar3 = iVar3 + 0xc) {
    }
    pvVar4 = (vector *)(iVar2 + (iVar2 - iVar1 >> 2) * -4);
    *(vector **)(param_2 + 4) = pvVar4;
    param_2 = pvVar4;
  }
  else {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_fill_insert
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_2,iVar2,
               local_160[0] + iVar3 * 0x55555555,&local_2c);
    iVar5 = *(int *)param_2;
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,iVar5,local_160[0] * 0xc,param_2);
  return;
}

