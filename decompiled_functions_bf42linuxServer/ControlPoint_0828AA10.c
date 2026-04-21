// Original: ControlPoint
// Cleaned: ControlPoint
// Address: 0x0828AA10


/* dice::ref2::world::ControlPoint::ControlPoint(dice::ref2::world::ControlPointTemplate const*) */

void __thiscall
dice::ref2::world::ControlPoint::ControlPoint(ControlPoint *this,ControlPointTemplate *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  AnimatedBundle::AnimatedBundle((AnimatedBundle *)this,(AnimatedBundleTemplate *)param_1);
  uVar1 = bf::IID_IGameServer;
  *(undefined ***)this = &PTR_addRef_086dd448;
  *(ControlPointTemplate **)(this + 0x164) = param_1;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd548;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dd560;
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(param_1 + 0x1e0);
  this[0x178] = (ControlPoint)0x0;
  *(undefined4 *)(this + 0x17c) = 1;
  iVar2 = (**(code **)(*bf::game + 8))(bf::game,uVar1);
  if (iVar2 == 0) {
    if (*(char *)(*(int *)(this + 0x164) + 0x200) == '\0') {
      *(undefined4 *)(this + 0x174) = 0xffffffff;
    }
  }
  else {
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x4000,2);
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0,2);
  return;
}

