// Original: pair
// Cleaned: func_08220890
// Address: 0x08220890


/* std::pair<std::string const, dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> >::pair(std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > const&) */

void __thiscall
std::
pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>
::pair(pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>
       *this,pair *param_1)

{
  undefined4 *puVar1;
  
  string::string((string *)this,(string *)param_1);
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 **)(this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}

