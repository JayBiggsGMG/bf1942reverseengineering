/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BaseModule::close
 * Entry: 00308458
 * Naming: semantic
 */


/* dice::ref2::geom::BaseModule::close() */

undefined8 dice::ref2::geom::BaseModule::close(void)

{
  StandardMesh::closeMemory();
  AnimatedMesh::closeMemory();
  SkeletonCollisionMesh::closeMemory();
  ParticleSystem::closeMemory();
  ParticleSystem::closeParticleSystemMemory();
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


