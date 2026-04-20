/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::Kit
 * Entry: 000f2c8c
 * Naming: semantic
 */


/* dice::ref2::world::Kit::Kit(dice::ref2::world::KitTemplate const*) */

void __thiscall dice::ref2::world::Kit::Kit(Kit *this,KitTemplate *param_1)

{
  bool bVar1;
  ICompositeObject *pIVar4;
  int *piVar5;
  int *piVar6;
  char cVar8;
  undefined8 uVar2;
  undefined8 uVar3;
  ostream *poVar7;
  longlong lVar9;
  uint local_190;
  uint local_18c;
  int local_188;
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [168];
  
  lVar9 = (longlong)(int)param_1;
  Item::Item((Item *)this,(ItemTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008fe164;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fe224;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fe29c;
  pIVar4 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
  if (pIVar4 == (ICompositeObject *)0x0) {
    std::string::string(asStack_184,"");
    std::string::string(asStack_178,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_184,0,asStack_178);
    std::operator<<(aoStack_140,"No objects in Kit!");
    Debug::~Debug(aDStack_160);
    std::string::~string(asStack_178);
    std::string::~string(asStack_184);
  }
  bVar1 = false;
  if (*(int *)(param_1 + 0x1b4) == 0) {
    if (*(uint *)(param_1 + 0x1b8) < 8) {
      local_190 = local_190 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
                (lVar9 + 0x1b0,8,local_190);
    }
    bVar1 = true;
  }
  for (; pIVar4 != (ICompositeObject *)0x0; pIVar4 = *(ICompositeObject **)(pIVar4 + 0x54)) {
    if (pIVar4 == (ICompositeObject *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,&DAT_0000c378);
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x24))(piVar5,1,0);
      if (piVar5 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c49c);
      }
      if (piVar6 != (int *)0x0) {
        local_188 = (**(code **)(*piVar6 + 0x2c))();
        cVar8 = checkIfPartExists(this,pIVar4,local_188);
        if (cVar8 != '\0') {
          std::string::string(asStack_16c,"");
          std::string::string(asStack_178,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_16c,0,asStack_178);
          uVar2 = (**(code **)(*(int *)piVar5[0x13] + 0x14))();
          uVar3 = (**(code **)(*(int *)param_1 + 0x14))(lVar9);
          poVar7 = std::operator<<(auStack_a8,uVar3);
          poVar7 = std::operator<<(poVar7,
                                   " Kit error, index conflic. Two or more weapons use the same item index:"
                                  );
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_188);
          poVar7 = std::operator<<(poVar7," checked KitPart:");
          std::operator<<(poVar7,uVar2);
          Debug::~Debug(aDStack_c8);
          std::string::~string(asStack_178);
          std::string::~string(asStack_16c);
        }
        if (bVar1) {
          local_18c = local_18c & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (lVar9 + 0x1b0,&local_188,local_18c);
        }
      }
    }
  }
  return;
}


