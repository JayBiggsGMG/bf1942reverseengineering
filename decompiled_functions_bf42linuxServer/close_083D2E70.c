// Original: close
// Cleaned: close
// Address: 0x083D2E70


/* dice::ref2::geom::PatchTerrainModule::close() */

int dice::ref2::geom::PatchTerrainModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

