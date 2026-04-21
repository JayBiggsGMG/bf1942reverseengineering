// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x0829ABA0


/* dice::ref2::world::HandFireArms::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::HandFireArms::handleDrop
          (HandFireArms *this,IPlayer *param_1,IPlayerObject *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 extraout_ECX;
  int *piVar4;
  ushort uVar5;
  
  puVar2 = (undefined4 *)FireArms::timeToReloadFinished((FireArms *)this);
  *puVar2 = 0;
  pfVar3 = (float *)FireArms::timeToFireFinished((FireArms *)this);
  fVar1 = *pfVar3;
  uVar5 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  if ((char)(uVar5 >> 8) == '\0') {
    uVar5 = FireArms::fireFinished((FireArms *)this);
  }
  (**(code **)(*(int *)this + 0x138))(this,0xffffffff,uVar5,uVar5);
  piVar4 = (int *)0x0;
  if (param_2 != (IPlayerObject *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))
                              (param_2,IID_IItemContainerObject,extraout_ECX,extraout_ECX);
  }
  (**(code **)(*piVar4 + 0x1c))(piVar4,this,param_2,param_2);
  return;
}

