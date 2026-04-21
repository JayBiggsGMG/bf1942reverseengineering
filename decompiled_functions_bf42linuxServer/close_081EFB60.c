// Original: close
// Cleaned: close
// Address: 0x081EFB60


/* dice::ref2::world::ObjTemplFxModule::close() */

int dice::ref2::world::ObjTemplFxModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

