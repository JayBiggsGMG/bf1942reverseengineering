// Original: initWheelTrack
// Cleaned: initWheelTrack
// Address: 0x08215730


/* dice::ref2::world::WheelTrackDB::initWheelTrack(dice::ref2::Vec3&, dice::ref2::Vec3&, int, float)
    */

WheelTrack * __thiscall
dice::ref2::world::WheelTrackDB::initWheelTrack
          (WheelTrackDB *this,Vec3 *param_1,Vec3 *param_2,int param_3,float param_4)

{
  int *piVar1;
  WheelTrack *pWVar2;
  WheelTrack *pWVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (this[0xc] == (WheelTrackDB)0x0) {
    pWVar2 = (WheelTrack *)0x0;
  }
  else {
    pWVar3 = (WheelTrack *)(**(code **)(**(int **)this + 0x2c))(*(int **)this);
    pWVar2 = (WheelTrack *)0x0;
    if (pWVar3 != (WheelTrack *)0x0) {
      uVar4 = (**(code **)(**(int **)(this + 4) + 0x18))(*(int **)(this + 4));
      piVar1 = *(int **)(pWVar3 + 0x114);
      uVar5 = extraout_ECX;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        *(undefined4 *)(pWVar3 + 0x114) = 0;
        uVar5 = extraout_ECX_00;
      }
      *(undefined4 *)(pWVar3 + 0x114) = uVar4;
      (**(code **)(*(int *)pWVar3 + 0x24))(pWVar3,geom::IID_IGeometry,uVar4,uVar5);
      local_5c = 0x3f800000;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0);
      local_2c = *(undefined4 *)param_1;
      local_28 = *(undefined4 *)(param_1 + 4);
      local_24 = *(undefined4 *)(param_1 + 8);
      (**(code **)(*(int *)pWVar3 + 0x44))(pWVar3,&local_5c);
      *(undefined4 *)(pWVar3 + 0x104) = *(undefined4 *)param_1;
      *(undefined4 *)(pWVar3 + 0x108) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(pWVar3 + 0x10c) = *(undefined4 *)(param_1 + 8);
      (**(code **)(*(int *)pWVar3 + 0x14))(pWVar3);
      (**(code **)(**(int **)(pWVar3 + 0x114) + 0x30))
                (*(int **)(pWVar3 + 0x114),param_1,param_1,param_2,param_3,param_4);
      addWheelTrack(this,pWVar3);
      pWVar2 = pWVar3;
    }
  }
  return pWVar2;
}

