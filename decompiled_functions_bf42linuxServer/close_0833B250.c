// Original: close
// Cleaned: close
// Address: 0x0833B250


/* dice::ref2::animationTools::AnimModule::close() */

int dice::ref2::animationTools::AnimModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  anim::Skeleton::closeMemory();
  return 1;
}

