/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::setArmorComponent
 * Entry: 0019bf94
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::setArmorComponent(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setArmorComponent
          (SimpleObjectTemplate *this,IObject *param_1)

{
  int iVar1;
  Armor *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [16];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [120];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (this[0x174] != (SimpleObjectTemplate)0x0) {
    iVar5 = 0;
    iVar4 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(this + 0xd4); uVar3 = uVar3 + 1) {
      std::string::string(asStack_f0,(string *)(*(int *)(this + 0xd0) + iVar5));
      iVar2 = *(int *)(this + 0xdc) + iVar5;
      addEffect(this,asStack_f0,*(undefined4 *)(iVar5 + *(int *)(this + 0xdc)),
                *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                *(undefined4 *)(*(int *)(this + 0xe8) + iVar4));
      std::string::~string(asStack_f0);
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + 4;
    }
    this[0x174] = (SimpleObjectTemplate)0x0;
  }
  if (Armor::m_armorMemoryPool == (int *)0x0) {
    std::string::string(asStack_e4,"");
    std::string::string(asStack_d8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e4,0,asStack_d8);
    std::operator<<(aoStack_a8,"mem err");
    Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_e4);
  }
  this_00 = (Armor *)(**(code **)(*Armor::m_armorMemoryPool + 0xc))(Armor::m_armorMemoryPool,0x1d0);
  if (this_00 != (Armor *)0x0) {
    Armor::Armor(this_00,(map *)(this + 0x168));
  }
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  uStack_2c = *(undefined4 *)(iVar1 + 0xbc);
  local_30 = 0x43300000;
  (**(code **)(*(int *)this_00 + 0x10))
            ((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0),this_00);
  uStack_24 = *(undefined4 *)(iVar1 + 0xb8);
  local_28 = 0x43300000;
  (**(code **)(*(int *)this_00 + 0x18))
            ((double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0),this_00);
  (**(code **)(*(int *)this_00 + 0x38))((double)*(float *)(this + 0xc4),this_00);
  (**(code **)(*(int *)this_00 + 0x50))(this_00,this[0xf4]);
  (**(code **)(*(int *)this_00 + 0x48))((double)*(float *)(this + 0xcc),this_00);
  (**(code **)(*(int *)this_00 + 0x28))((double)*(float *)(this + 0x10c),this_00);
  (**(code **)(*(int *)this_00 + 0x40))((double)*(float *)(this + 200),this_00);
  (**(code **)(*(int *)this_00 + 0x98))((double)*(float *)(this + 0x114),this_00);
  (**(code **)(*(int *)this_00 + 0xa0))(this_00,*(undefined4 *)(this + 0x11c));
  (**(code **)(*(int *)this_00 + 0x140))((double)*(float *)(this + 0x118),this_00);
  (**(code **)(*(int *)this_00 + 0xa8))((double)*(float *)(this + 0x120),this_00);
  (**(code **)(*(int *)this_00 + 0xb0))((double)*(float *)(this + 0x124),this_00);
  (**(code **)(*(int *)this_00 + 0xb8))((double)*(float *)(this + 0x128),this_00);
  (**(code **)(*(int *)this_00 + 0xd0))((double)*(float *)(this + 0x138),this_00);
  (**(code **)(*(int *)this_00 + 0xd8))((double)*(float *)(this + 0x13c),this_00);
  (**(code **)(*(int *)this_00 + 0xe0))((double)*(float *)(this + 0x140),this_00);
  (**(code **)(*(int *)this_00 + 0xec))(this_00,this[0x146]);
  (**(code **)(*(int *)this_00 + 0x58))((double)*(float *)(this + 0xf8),this_00);
  (**(code **)(*(int *)this_00 + 0x108))((double)*(float *)(this + 0x158),this_00);
  (**(code **)(*(int *)this_00 + 0x110))(this_00,this[0x15c]);
  (**(code **)(*(int *)this_00 + 0x100))((double)*(float *)(this + 0x160),this_00);
  (**(code **)(*(int *)this_00 + 0x118))((double)*(float *)(this + 0x164),this_00);
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c4a4,this_00);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return;
}


