// Original: getPositionEstimate
// Cleaned: getPositionEstimate
// Address: 0x085F1840


/* dice::bf::ai::IPIMobileKnown::getPositionEstimate(float, dice::ref2::Pos3&) */

void __thiscall
dice::bf::ai::IPIMobileKnown::getPositionEstimate(IPIMobileKnown *this,float param_1,Pos3 *param_2)

{
  float fVar1;
  float *pfVar2;
  longdouble lVar3;
  IPIMobileKnown *pIVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pIVar4 = this + 8;
  fVar1 = *(float *)(this + 0x30);
  lVar3 = (longdouble)(**(code **)(**(int **)(this + 4) + 0x14))(*(undefined4 *)(this + 4),param_1);
  ref2::operator*((ref2 *)&local_2c,(float)(lVar3 * (longdouble)(fVar1 - param_1)),
                  (BaseVector3 *)pIVar4);
  *(undefined4 *)param_2 = local_2c;
  *(undefined4 *)(param_2 + 4) = local_28;
  *(undefined4 *)(param_2 + 8) = local_24;
  pfVar2 = (float *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  *(float *)param_2 = *pfVar2 + *(float *)param_2;
  *(float *)(param_2 + 4) = pfVar2[1] + *(float *)(param_2 + 4);
  *(float *)(param_2 + 8) = pfVar2[2] + *(float *)(param_2 + 8);
  return;
}

