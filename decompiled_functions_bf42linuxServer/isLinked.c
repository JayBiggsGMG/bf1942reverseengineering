// Original: isLinked
// Cleaned: isLinked
// Address: 0x085D9090


/* dice::bf::ai::AIObject::isLinked(dice::bf::ai::AIObjectFlags) */

undefined1 dice::bf::ai::AIObject::isLinked(int param_1)

{
  return *(undefined1 *)((int)&m_plugInLinkVec + param_1);
}

