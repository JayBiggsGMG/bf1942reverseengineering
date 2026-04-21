/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareDB::addLensFlareObject
 * Entry: 0008d688
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareDB::addLensFlareObject(dice::ref2::world::LensFlare*) */

void __thiscall
dice::ref2::world::LensFlareDB::addLensFlareObject(LensFlareDB *this,LensFlare *param_1)

{
  undefined8 uVar1;
  char cVar2;
  LensFlare *pLStack0000001c;
  undefined1 auStack_30 [4];
  LensFlareDB *local_2c;
  string asStack_28 [40];
  
  pLStack0000001c = param_1;
  if (param_1[0x10b] == (LensFlare)0x0) {
    std::string::string(asStack_28,"sun");
    uVar1 = (**(code **)(*(int *)pLStack0000001c + 0x28))();
    cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar1,asStack_28);
    std::string::~string(asStack_28);
    if (cVar2 == '\0') goto LAB_0008d704;
  }
  *(int *)(this + 0x14) = *(int *)(pLStack0000001c + 0x10c);
LAB_0008d704:
  local_2c = this + 4;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_30,this,&local_2c,&stack0x0000001c);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}


