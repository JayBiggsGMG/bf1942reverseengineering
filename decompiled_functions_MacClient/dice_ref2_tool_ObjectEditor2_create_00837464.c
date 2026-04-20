/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::create
 * Entry: 00837464
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::tool::ObjectEditor2::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ITool *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0xbc);
    if (this != (ITool *)0x0) {
      ITool::ITool(this);
      *(undefined ***)this = &PTR_addRef_00910608;
      AutoInit<int,1>::AutoInit((AutoInit<int,1> *)(this + 4));
      std::list<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::list
                ((list<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
                 (this + 0x14));
      std::
      list<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
      ::list((list<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
              *)(this + 0x20));
      std::vector<dice::ref2::tool::StateModifier*,std::allocator<dice::ref2::tool::StateModifier*>>
      ::vector((vector<dice::ref2::tool::StateModifier*,std::allocator<dice::ref2::tool::StateModifier*>>
                *)(this + 0x2c));
      RandParameters::RandParameters((RandParameters *)(this + 0x68));
      std::
      vector<dice::ref2::tool::ObjectEditor2::clickableArea,std::allocator<dice::ref2::tool::ObjectEditor2::clickableArea>>
      ::vector((vector<dice::ref2::tool::ObjectEditor2::clickableArea,std::allocator<dice::ref2::tool::ObjectEditor2::clickableArea>>
                *)(this + 0xa4));
      this[0x5d] = (ITool)0x0;
      *(undefined4 *)(this + 0x3c) = 0;
      this[0x5c] = (ITool)0x0;
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


