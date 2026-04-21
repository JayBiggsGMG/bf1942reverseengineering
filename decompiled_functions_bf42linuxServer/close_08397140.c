// Original: close
// Cleaned: close
// Address: 0x08397140


/* dice::ref2::geom::BaseModule::close() */

int dice::ref2::geom::BaseModule::close(int __fd)

{
  StandardMesh::closeMemory();
  AnimatedMesh::closeMemory();
  SkeletonCollisionMesh::closeMemory();
  ParticleSystem::closeMemory();
  ParticleSystem::closeParticleSystemMemory();
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

