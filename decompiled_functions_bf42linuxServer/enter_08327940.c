// Original: enter
// Cleaned: enter
// Address: 0x08327940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SeatObject::enter(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::SeatObject::enter(SeatObject *this,IPlayer *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  BFSoldier *pBVar4;
  undefined4 uVar5;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [19];
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  *(int *)(this + 0x10c) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x80))(this,iVar1);
    if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
      local_6c = 0x3f800000;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_7c,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_8c,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_9c,0.0,0.0,0.0,1.0);
      BaseMatrix4<float>::getIdentity()::identity = local_6c;
      DAT_08770144 = local_68;
      DAT_08770148 = local_64;
      _DAT_0877014c = local_60;
      DAT_08770150 = local_7c;
      DAT_08770154 = local_78;
      DAT_08770158 = local_74;
      _DAT_0877015c = local_70;
      DAT_08770160 = local_8c;
      DAT_08770164 = local_88;
      DAT_08770168 = local_84;
      _DAT_0877016c = local_80;
      DAT_08770170 = local_9c;
      DAT_08770174 = local_98;
      DAT_08770178 = local_94;
      _DAT_0877017c = local_90;
      BaseMatrix4<float>::getIdentity()::identity = '\x01';
    }
    puVar2 = &BaseMatrix4<float>::getIdentity()::identity;
    puVar3 = local_5c;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(**(int **)(this + 0x10c) + 0x78))
              (*(undefined4 *)(this + 0x10c),local_5c,puVar2,puVar2);
    iVar1 = *(int *)(this + 0x4c);
    if ((*(uint *)(iVar1 + 0x158) & 0x17) == 0) {
      uVar5 = 0;
      pBVar4 = *(BFSoldier **)(this + 0x10c);
    }
    else {
      uVar5 = *(undefined4 *)(iVar1 + 0x158);
      pBVar4 = *(BFSoldier **)(this + 0x10c);
    }
    BFSoldier::setUseSeat(pBVar4,uVar5,iVar1 + 0x160,iVar1 + 0x15c);
  }
  return;
}

