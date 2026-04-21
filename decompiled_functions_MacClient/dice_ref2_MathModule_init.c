/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MathModule::init
 * Entry: 00266084
 * Naming: semantic
 */


/* dice::ref2::MathModule::init() */

undefined8 dice::ref2::MathModule::init(void)

{
  undefined *puVar1;
  
  initMath();
  puVar1 = PTR_typeinfo_name_0096a54c;
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_0096a54c,"vec2");
  console::Manager::registerNameForType(console::manager,puVar1,"vec2");
  console::Manager::registerNameForType(console::manager,puVar1,"vec2");
  puVar1 = PTR_typeinfo_name_0096a4ec;
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_0096a4ec,"vec3");
  console::Manager::registerNameForType(console::manager,puVar1,"vec3");
  console::Manager::registerNameForType(console::manager,puVar1,"vec3");
  puVar1 = PTR_typeinfo_name_0096a48c;
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_0096a48c,"vec4");
  console::Manager::registerNameForType(console::manager,puVar1,"vec4");
  console::Manager::registerNameForType(console::manager,puVar1,"vec4");
  return 1;
}


