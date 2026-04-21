// Original: propagateToParents
// Cleaned: propagateToParents
// Address: 0x0865AC50


/* dice::bf::ai::TemperatureTree::propagateToParents(dice::bf::ai::TemperatureTreeModifiers*,
   dice::bf::ai::TemperatureTreeNode, float, float) */

void __thiscall
dice::bf::ai::TemperatureTree::propagateToParents
          (TemperatureTree *this,float *param_1,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  
  do {
    switch(param_3) {
    case 0:
      fVar1 = *param_1;
      *(float *)(this + 0x14) = param_5 * *(float *)(this + 0x14);
      *(float *)this = param_4 * fVar1 + *(float *)this;
      return;
    case 1:
      param_3 = 0;
      *(float *)(this + 4) = param_4 * param_1[1] + *(float *)(this + 4);
      *(float *)(this + 0x18) = *(float *)(this + 0x18) * param_5;
      param_4 = param_4 * param_1[1];
      break;
    case 2:
      param_3 = 0;
      *(float *)(this + 8) = param_4 * param_1[2] + *(float *)(this + 8);
      *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * param_5;
      param_4 = param_4 * param_1[2];
      break;
    case 3:
      param_3 = 1;
      *(float *)(this + 0xc) = param_4 * param_1[3] + *(float *)(this + 0xc);
      *(float *)(this + 0x20) = *(float *)(this + 0x20) * param_5;
      param_4 = param_4 * param_1[3];
      break;
    case 4:
      param_3 = 1;
      *(float *)(this + 0x10) = param_4 * param_1[4] + *(float *)(this + 0x10);
      *(float *)(this + 0x24) = *(float *)(this + 0x24) * param_5;
      param_4 = param_4 * param_1[4];
      break;
    case 5:
      param_4 = param_4 * param_1[5];
      param_3 = 2;
      break;
    case 6:
      param_4 = param_4 * param_1[6];
      param_3 = 2;
      break;
    case 7:
      param_4 = param_4 * param_1[7];
      param_3 = 3;
      break;
    case 8:
      param_4 = param_4 * param_1[8];
      param_3 = 4;
      break;
    case 9:
      param_4 = param_4 * param_1[9];
      param_3 = 3;
      break;
    case 10:
      param_4 = param_4 * param_1[10];
      param_3 = 4;
      break;
    case 0xb:
      param_4 = param_4 * param_1[0xb];
      param_3 = 7;
      break;
    case 0xc:
      param_4 = param_4 * param_1[0xc];
      param_3 = 7;
      break;
    case 0xd:
      param_4 = param_4 * param_1[0xd];
      param_3 = 3;
      break;
    case 0xe:
      param_4 = param_4 * param_1[0xe];
      param_3 = 8;
      break;
    case 0xf:
      param_4 = param_4 * param_1[0xf];
      param_3 = 4;
      break;
    case 0x10:
      param_4 = param_4 * param_1[0x10];
      param_3 = 8;
      break;
    case 0x11:
      param_4 = param_4 * param_1[0x11];
      param_3 = 0xb;
      break;
    case 0x12:
      param_4 = param_4 * param_1[0x12];
      param_3 = 0xb;
      break;
    case 0x13:
      param_4 = param_4 * param_1[0x13];
      param_3 = 0xc;
      break;
    case 0x14:
      param_4 = param_4 * param_1[0x14];
      param_3 = 0xc;
      break;
    case 0x15:
      param_4 = param_4 * param_1[0x15];
      param_3 = 0xd;
      break;
    case 0x16:
      param_4 = param_4 * param_1[0x16];
      param_3 = 0xd;
      break;
    case 0x17:
      param_4 = param_4 * param_1[0x17];
      param_3 = 0xe;
      break;
    case 0x18:
      param_4 = param_4 * param_1[0x18];
      param_3 = 0xe;
      break;
    case 0x19:
      param_4 = param_4 * param_1[0x19];
      param_3 = 0x10;
      break;
    case 0x1a:
      param_4 = param_4 * param_1[0x1a];
      param_3 = 0x10;
      break;
    case 0x1b:
      param_4 = param_4 * param_1[0x1b];
      param_3 = 0xf;
      break;
    case 0x1c:
      param_4 = param_4 * param_1[0x1c];
      param_3 = 0xf;
      break;
    case 0x1d:
      param_4 = param_4 * param_1[0x1d];
      param_3 = 5;
      break;
    case 0x1e:
      param_4 = param_4 * param_1[0x1e];
      param_3 = 5;
      break;
    case 0x1f:
      param_4 = param_4 * param_1[0x1f];
      param_3 = 5;
      break;
    case 0x20:
      param_4 = param_4 * param_1[0x20];
      param_3 = 5;
      break;
    case 0x21:
      param_4 = param_4 * param_1[0x21];
      param_3 = 6;
      break;
    case 0x22:
      param_4 = param_4 * param_1[0x22];
      param_3 = 6;
      break;
    case 0x23:
      param_4 = param_4 * param_1[0x23];
      param_3 = 6;
      break;
    case 0x24:
      param_4 = param_4 * param_1[0x24];
      param_3 = 6;
      break;
    case 0x25:
      param_4 = param_4 * param_1[0x25];
      param_3 = 6;
      break;
    case 0x26:
      param_4 = param_4 * param_1[0x26];
      param_3 = 6;
      break;
    case 0x27:
      param_4 = param_4 * param_1[0x27];
      param_3 = 0x26;
      break;
    case 0x28:
      param_4 = param_4 * param_1[0x28];
      param_3 = 0x26;
      break;
    default:
      return;
    }
  } while( true );
}

