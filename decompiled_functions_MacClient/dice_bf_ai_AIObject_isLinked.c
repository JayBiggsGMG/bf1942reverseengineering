/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::isLinked
 * Entry: 006570bc
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::isLinked(dice::bf::ai::AIObjectFlags) */

undefined1 dice::bf::ai::AIObject::isLinked(int param_1)

{
  return *(undefined1 *)((int)&m_plugInLinkVec + param_1);
}


