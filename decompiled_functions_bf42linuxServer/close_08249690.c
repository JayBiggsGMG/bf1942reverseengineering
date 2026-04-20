// Original: close
// Cleaned: close
// Address: 0x08249690


/* dice::ref2::world::ObjTemplVehicleModule::close() */

int dice::ref2::world::ObjTemplVehicleModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

