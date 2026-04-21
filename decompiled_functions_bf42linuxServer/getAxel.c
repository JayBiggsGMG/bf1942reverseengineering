// Original: getAxel
// Cleaned: getAxel
// Address: 0x08382730


/* dice::ref2::geom::ToolUVCord::getAxel(dice::ref2::geom::poly) */

char dice::ref2::geom::ToolUVCord::getAxel
               (undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7,float param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = (param_7 - param_4) * (param_8 - param_2) - (param_10 - param_4) * (param_5 - param_2);
  fVar3 = (param_6 - param_3) * (param_10 - param_4) - (param_7 - param_4) * (param_9 - param_3);
  fVar1 = (param_5 - param_2) * (param_9 - param_3) - (param_6 - param_3) * (param_8 - param_2);
  fVar4 = fVar3;
  if (fVar3 < 0.0) {
    fVar4 = -fVar3;
  }
  fVar6 = fVar2;
  if (fVar2 < 0.0) {
    fVar6 = -fVar2;
  }
  fVar5 = fVar1;
  if (fVar1 < 0.0) {
    fVar5 = -fVar1;
  }
  if (fVar4 <= fVar6) {
    if (fVar5 < fVar6) {
      return (fVar2 < 0.0) * '\x03' + '\x01';
    }
  }
  else if (fVar5 < fVar4) {
    return (fVar3 < 0.0) * '\x03';
  }
  return (fVar1 < 0.0) * '\x03' + '\x02';
}

