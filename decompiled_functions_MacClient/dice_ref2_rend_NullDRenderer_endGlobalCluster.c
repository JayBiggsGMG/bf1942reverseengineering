/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::endGlobalCluster
 * Entry: 00245e70
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::endGlobalCluster() */

void __thiscall dice::ref2::rend::NullDRenderer::endGlobalCluster(NullDRenderer *this)

{
  std::string::assign((string *)(this + 0x114),"");
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  return;
}


