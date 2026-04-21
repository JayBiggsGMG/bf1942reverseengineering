/*
 * Program: Battlefield 1942
 * Function: _inflate
 * Entry: 00362c1c
 * Naming: semantic
 */


int _inflate(z_streamp strm,int flush)

{
  byte bVar1;
  internal_state *piVar2;
  byte *pbVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  uint uVar8;
  
  if (((strm == (z_streamp)0x0) || (strm->state == (internal_state *)0x0)) ||
     (strm->next_in == (Bytef *)0x0)) {
    return -2;
  }
  uVar8 = (int)~(flush - 4U | 4U - flush) >> 0x1f & 0xfffffffb;
  uVar7 = 0xb;
  uVar5 = 0xfffffffb;
  do {
    piVar2 = strm->state;
    switch(piVar2->dummy) {
    case 0:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      bVar1 = *pbVar3;
      strm->state[1].dummy = (uint)bVar1;
      if ((bVar1 & 0xf) != 8) {
        strm->state->dummy = 0xd;
        strm->msg = "unknown compression method";
        strm->state[1].dummy = 5;
        uVar5 = uVar8;
        break;
      }
      piVar2 = strm->state;
      if ((uint)piVar2[4].dummy < ((uint)piVar2[1].dummy >> 4) + 8) {
        piVar2->dummy = 0xd;
        strm->msg = "invalid window size";
        strm->state[1].dummy = 5;
        uVar5 = uVar8;
        break;
      }
      piVar2->dummy = 1;
      uVar5 = uVar8;
    case 1:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      piVar2 = strm->state;
      bVar1 = *pbVar3;
      uVar6 = ((ulonglong)(uint)piVar2[1].dummy & 0xffffff) * 0x100 + (ulonglong)bVar1;
      uVar4 = (uVar6 & 0xffffffff) * 0x8421085 >> 0x20;
      if (uVar6 == ((((uVar6 - uVar4 << 0x20) >> 0x21) + uVar4 << 0x20) >> 0x24) * 0x1f) {
        if ((bVar1 & 0x20) != 0) {
          piVar2->dummy = 2;
          uVar5 = uVar8;
          goto switchD_00362cd8_caseD_2;
        }
        piVar2->dummy = 7;
        uVar5 = uVar8;
      }
      else {
        piVar2->dummy = 0xd;
        strm->msg = "incorrect header check";
        strm->state[1].dummy = 5;
        uVar5 = uVar8;
      }
      break;
    case 2:
switchD_00362cd8_caseD_2:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = (uint)*pbVar3 << 0x18;
      strm->state->dummy = 3;
      uVar5 = uVar8;
switchD_00362cd8_caseD_3:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = strm->state[2].dummy + (uint)*pbVar3 * 0x10000;
      strm->state->dummy = 4;
      uVar5 = uVar8;
switchD_00362cd8_caseD_4:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = strm->state[2].dummy + (uint)*pbVar3 * 0x100;
      strm->state->dummy = 5;
      uVar5 = uVar8;
switchD_00362cd8_caseD_5:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = strm->state[2].dummy + (uint)*pbVar3;
      strm->adler = strm->state[2].dummy;
      strm->state->dummy = 6;
      return 2;
    case 3:
      goto switchD_00362cd8_caseD_3;
    case 4:
      goto switchD_00362cd8_caseD_4;
    case 5:
      goto switchD_00362cd8_caseD_5;
    case 6:
      piVar2->dummy = 0xd;
      strm->msg = "need dictionary";
      strm->state[1].dummy = 0;
      return -2;
    case 7:
      uVar5 = _inflate_blocks(piVar2[5].dummy,strm,uVar5);
      if (uVar5 == 0xfffffffd) {
        strm->state->dummy = 0xd;
        strm->state[1].dummy = 0;
        uVar5 = 0xfffffffd;
      }
      else {
        if (uVar5 == 0) {
          uVar5 = uVar8;
        }
        if (uVar5 != 1) {
          return uVar5;
        }
        _inflate_blocks_reset(strm->state[5].dummy,strm,strm->state + 1);
        piVar2 = strm->state;
        if (piVar2[3].dummy == 0) {
          piVar2->dummy = 8;
          uVar5 = uVar8;
          goto switchD_00362cd8_caseD_8;
        }
        piVar2->dummy = 0xc;
        uVar5 = uVar8;
      }
      break;
    case 8:
switchD_00362cd8_caseD_8:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = (uint)*pbVar3 << 0x18;
      strm->state->dummy = 9;
      uVar5 = uVar8;
switchD_00362cd8_caseD_9:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = strm->state[2].dummy + (uint)*pbVar3 * 0x10000;
      strm->state->dummy = 10;
      uVar5 = uVar8;
switchD_00362cd8_caseD_a:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = strm->state[2].dummy + (uint)*pbVar3 * 0x100;
      strm->state->dummy = (int)uVar7;
      uVar5 = uVar8;
switchD_00362cd8_caseD_b:
      if (strm->avail_in == 0) {
        return uVar5;
      }
      strm->avail_in = strm->avail_in - 1;
      strm->total_in = strm->total_in + 1;
      pbVar3 = strm->next_in;
      strm->next_in = pbVar3 + 1;
      strm->state[2].dummy = strm->state[2].dummy + (uint)*pbVar3;
      piVar2 = strm->state;
      if (piVar2[1].dummy == piVar2[2].dummy) {
        piVar2->dummy = 0xc;
LAB_003631d4:
        return 1;
      }
      piVar2->dummy = 0xd;
      strm->msg = "incorrect data check";
      strm->state[1].dummy = 5;
      uVar5 = uVar8;
      break;
    case 9:
      goto switchD_00362cd8_caseD_9;
    case 10:
      goto switchD_00362cd8_caseD_a;
    case 0xb:
      goto switchD_00362cd8_caseD_b;
    case 0xc:
      goto LAB_003631d4;
    case 0xd:
      return -3;
    default:
      return -2;
    }
  } while( true );
}


