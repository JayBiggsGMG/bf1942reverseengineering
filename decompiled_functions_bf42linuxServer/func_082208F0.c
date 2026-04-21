// Original: pair
// Cleaned: func_082208F0
// Address: 0x082208F0


/* std::pair<std::string const, dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> >::pair(std::string const&,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> const&) */

void __thiscall
std::
pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>
::pair(pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>
       *this,string *param_1,SmartItf *param_2)

{
  undefined4 *puVar1;
  
  string::string((string *)this,param_1);
  puVar1 = *(undefined4 **)param_2;
  *(undefined4 **)(this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}

