// Original: closeToPos
// Cleaned: closeToPos
// Address: 0x08141130


/* dice::bf::GameServer::closeToPos(dice::bf::BFPlayer*, dice::ref2::Pos3, float) */

bool dice::bf::GameServer::closeToPos(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float in_stack_00000018;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x3c))(param_2);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x38))(piVar1);
  local_1c = *puVar2;
  local_18 = puVar2[1];
  local_14 = puVar2[2];
  fVar3 = ref2::distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                    ((BaseVector3 *)&stack0x0000000c,(BaseVector3 *)&local_1c);
  return fVar3 <= in_stack_00000018;
}

