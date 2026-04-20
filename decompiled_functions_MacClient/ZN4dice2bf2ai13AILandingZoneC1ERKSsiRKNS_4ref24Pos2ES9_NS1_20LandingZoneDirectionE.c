/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai13AILandingZoneC1ERKSsiRKNS_4ref24Pos2ES9_NS1_20LandingZoneDirectionE
 * Entry: 00618f58
 * Naming: semantic
 */


void __ZN4dice2bf2ai13AILandingZoneC1ERKSsiRKNS_4ref24Pos2ES9_NS1_20LandingZoneDirectionE
               (float *param_1,string *param_2,float param_3,undefined8 *param_4,undefined8 *param_5
               ,float param_6)

{
  float fVar1;
  undefined8 uVar2;
  
  uVar2 = *param_5;
  *(undefined8 *)param_1 = *param_4;
  *(undefined8 *)(param_1 + 2) = uVar2;
  param_1[4] = param_6;
  std::string::string((string *)(param_1 + 5),param_2);
  param_1[8] = param_3;
  fVar1 = param_1[2];
  if (fVar1 < *param_1) {
    param_1[2] = *param_1;
    *param_1 = fVar1;
  }
  fVar1 = param_1[3];
  if (fVar1 < param_1[1]) {
    param_1[3] = param_1[1];
    param_1[1] = fVar1;
  }
  return;
}


