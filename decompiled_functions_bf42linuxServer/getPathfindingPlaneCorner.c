// Original: getPathfindingPlaneCorner
// Cleaned: getPathfindingPlaneCorner
// Address: 0x085E76A0


/* dice::bf::ai::AITemplateCover::getPathfindingPlaneCorner(int, int) const */

int __thiscall
dice::bf::ai::AITemplateCover::getPathfindingPlaneCorner
          (AITemplateCover *this,int param_1,int param_2)

{
  return param_2 * 0xc + param_1 * 0x24 + *(int *)(this + 0x20);
}

