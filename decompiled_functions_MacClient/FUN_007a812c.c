/*
 * Program: Battlefield 1942
 * Function: FUN_007a812c
 * Entry: 007a812c
 * Naming: address-based
 */


int FUN_007a812c(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_007a7778();
  if (iVar1 != 0) {
    return iVar1;
  }
  switch(param_1) {
  case 0:
    pcVar2 = "Undefined Page, Usage 0x%lx";
    break;
  case 1:
    if (param_2 == 0x41) {
      pcVar2 = "Y-Velocity";
      goto LAB_007aa814;
    }
    if (param_2 < 0x42) {
      if (param_2 == 0x34) {
        pcVar2 = "Y-Rotation";
        goto LAB_007aa814;
      }
      if (param_2 < 0x35) {
        if (param_2 == 7) {
          pcVar2 = "Keypad";
          goto LAB_007aa814;
        }
        if (param_2 < 8) {
          if (param_2 == 4) {
            pcVar2 = "Joystick";
            goto LAB_007aa814;
          }
          if (param_2 < 5) {
            if (param_2 == 1) {
              pcVar2 = "Pointer";
              goto LAB_007aa814;
            }
            if (param_2 == 2) {
              pcVar2 = "Mouse";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 5) {
              pcVar2 = "GamePad";
              goto LAB_007aa814;
            }
            if (param_2 == 6) {
              pcVar2 = "Keyboard";
              goto LAB_007aa814;
            }
          }
        }
        else {
          if (param_2 == 0x31) {
            pcVar2 = "Y-Axis";
            goto LAB_007aa814;
          }
          if (param_2 < 0x32) {
            if (param_2 == 8) {
              pcVar2 = "Multi-Axis Controller";
              goto LAB_007aa814;
            }
            if (param_2 == 0x30) {
              pcVar2 = "X-Axis";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x32) {
              pcVar2 = "Z-Axis";
              goto LAB_007aa814;
            }
            if (param_2 == 0x33) {
              pcVar2 = "X-Rotation";
              goto LAB_007aa814;
            }
          }
        }
      }
      else {
        if (param_2 == 0x3a) {
          pcVar2 = "Counted Buffer";
          goto LAB_007aa814;
        }
        if (param_2 < 0x3b) {
          if (param_2 == 0x37) {
            pcVar2 = "Dial";
            goto LAB_007aa814;
          }
          if (param_2 < 0x38) {
            if (param_2 == 0x35) {
              pcVar2 = "Z-Rotation";
              goto LAB_007aa814;
            }
            if (param_2 == 0x36) {
              pcVar2 = "Slider";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x38) {
              pcVar2 = "Wheel";
              goto LAB_007aa814;
            }
            if (param_2 == 0x39) {
              pcVar2 = "Hatswitch";
              goto LAB_007aa814;
            }
          }
        }
        else {
          if (param_2 == 0x3d) {
            pcVar2 = "Start";
            goto LAB_007aa814;
          }
          if (param_2 < 0x3e) {
            if (param_2 == 0x3b) {
              pcVar2 = "Byte Count";
              goto LAB_007aa814;
            }
            if (param_2 == 0x3c) {
              pcVar2 = "Motion Wakeup";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x3e) {
              pcVar2 = "Select";
              goto LAB_007aa814;
            }
            if (param_2 == 0x40) {
              pcVar2 = "X-Velocity";
              goto LAB_007aa814;
            }
          }
        }
      }
    }
    else {
      if (param_2 == 0x86) {
        pcVar2 = "System App Menu";
        goto LAB_007aa814;
      }
      if (param_2 < 0x87) {
        if (param_2 == 0x80) {
          pcVar2 = "System Control";
          goto LAB_007aa814;
        }
        if (param_2 < 0x81) {
          if (param_2 == 0x44) {
            pcVar2 = "Y-Rotation Velocity";
            goto LAB_007aa814;
          }
          if (param_2 < 0x45) {
            if (param_2 == 0x42) {
              pcVar2 = "Z-Velocity";
              goto LAB_007aa814;
            }
            if (param_2 == 0x43) {
              pcVar2 = "X-Rotation Velocity";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x45) {
              pcVar2 = "Z-Rotation Velocity";
              goto LAB_007aa814;
            }
            if (param_2 == 0x46) {
              pcVar2 = "Vno";
              goto LAB_007aa814;
            }
          }
        }
        else {
          if (param_2 == 0x83) {
            pcVar2 = "System Wake Up";
            goto LAB_007aa814;
          }
          if (param_2 < 0x84) {
            if (param_2 == 0x81) {
              pcVar2 = "System Power Down";
              goto LAB_007aa814;
            }
            if (param_2 == 0x82) {
              pcVar2 = "System Sleep";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x84) {
              pcVar2 = "System Context Menu";
              goto LAB_007aa814;
            }
            if (param_2 == 0x85) {
              pcVar2 = "System Main Menu";
              goto LAB_007aa814;
            }
          }
        }
      }
      else {
        if (param_2 == 0x8c) {
          pcVar2 = "System Menu Up";
          goto LAB_007aa814;
        }
        if (param_2 < 0x8d) {
          if (param_2 == 0x89) {
            pcVar2 = "System Menu";
            goto LAB_007aa814;
          }
          if (param_2 < 0x8a) {
            if (param_2 == 0x87) {
              pcVar2 = "System Menu Help";
              goto LAB_007aa814;
            }
            if (param_2 == 0x88) {
              pcVar2 = "System Menu Exit";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x8a) {
              pcVar2 = "System Menu Right";
              goto LAB_007aa814;
            }
            if (param_2 == 0x8b) {
              pcVar2 = "System Menu Left";
              goto LAB_007aa814;
            }
          }
        }
        else {
          if (param_2 == 0x91) {
            pcVar2 = "DPad Down";
            goto LAB_007aa814;
          }
          if (param_2 < 0x92) {
            if (param_2 == 0x8d) {
              pcVar2 = "System Menu Down";
              goto LAB_007aa814;
            }
            if (param_2 == 0x90) {
              pcVar2 = "DPad Up";
              goto LAB_007aa814;
            }
          }
          else {
            if (param_2 == 0x93) {
              pcVar2 = "DPad Left";
              goto LAB_007aa814;
            }
            if (param_2 < 0x93) {
              pcVar2 = "DPad Right";
              goto LAB_007aa814;
            }
            if (param_2 == 0xffff) {
              pcVar2 = "Reserved";
              goto LAB_007aa814;
            }
          }
        }
      }
    }
    pcVar2 = "Generic Desktop Usage 0x%lx";
    break;
  case 2:
    pcVar2 = "Simulation Usage 0x%lx";
    break;
  case 3:
    pcVar2 = "VR Usage 0x%lx";
    break;
  case 4:
    pcVar2 = "Sport Usage 0x%lx";
    break;
  case 5:
    pcVar2 = "Game Usage 0x%lx";
    break;
  default:
    if (param_1 < 0xff01) {
      iVar1 = _sprintf(param_3,"Page: 0x%lx, Usage: 0x%lx",param_1,param_2);
      return iVar1;
    }
    pcVar2 = "Vendor Defined Usage 0x%lx";
    break;
  case 7:
    pcVar2 = "Keyboard Usage 0x%lx";
    break;
  case 8:
    switch(param_2 + -0x48) {
    case 0:
      pcVar2 = "Red LED";
      break;
    case 1:
      pcVar2 = "Green LED";
      break;
    case 2:
      pcVar2 = "Amber LED";
      break;
    case 3:
      pcVar2 = "Generic LED";
      break;
    case 4:
      pcVar2 = "System Suspend LED";
      break;
    case 5:
      pcVar2 = "External Power LED";
      break;
    default:
      pcVar2 = "LED Usage 0x%lx";
      goto LAB_007aa8c0;
    }
    goto LAB_007aa814;
  case 9:
    pcVar2 = "Button #%ld";
    break;
  case 10:
    pcVar2 = "Ordinal Instance %lx";
    break;
  case 0xb:
    pcVar2 = "Telephony Usage 0x%lx";
    break;
  case 0xc:
    pcVar2 = "Consumer Usage 0x%lx";
    break;
  case 0xd:
    pcVar2 = "Digitizer Usage 0x%lx";
    break;
  case 0xf:
    if (((param_2 - 2U < 0x1e) || (param_2 - 0x29U < 7)) ||
       (((param_2 - 0x35U < 0xb ||
         (((param_2 - 0x44U < 0xc || (param_2 == 0x8a)) || (param_2 == 0x93)))) ||
        (((param_2 - 0x9dU < 2 || (param_2 - 0xa1U < 3)) || (param_2 - 0xadU < 0xff53)))))) {
      pcVar2 = "PID Reserved";
    }
    else {
      switch(param_2) {
      case 0:
        pcVar2 = "PID Undefined Usage";
        break;
      case 1:
        pcVar2 = "Physical Interface Device";
        break;
      default:
        pcVar2 = "PID Usage 0x%lx";
        goto LAB_007aa8c0;
      case 0x20:
        pcVar2 = "Normal Force";
        break;
      case 0x21:
        pcVar2 = "Set Effect Report";
        break;
      case 0x22:
        pcVar2 = "Effect Block Index";
        break;
      case 0x23:
        pcVar2 = "Parameter Block Offset";
        break;
      case 0x24:
        pcVar2 = "ROM Flag";
        break;
      case 0x25:
        pcVar2 = "Effect Type";
        break;
      case 0x26:
        pcVar2 = "Effect Type Constant Force";
        break;
      case 0x27:
        pcVar2 = "Effect Type Ramp";
        break;
      case 0x28:
        pcVar2 = "Effect Type Custom Force Data";
        break;
      case 0x30:
        pcVar2 = "Effect Type Square";
        break;
      case 0x31:
        pcVar2 = "Effect Type Sine";
        break;
      case 0x32:
        pcVar2 = "Effect Type Triangle";
        break;
      case 0x33:
        pcVar2 = "Effect Type Sawtooth Up";
        break;
      case 0x34:
        pcVar2 = "Effect Type Sawtooth Down";
        break;
      case 0x40:
        pcVar2 = "Effect Type Spring";
        break;
      case 0x41:
        pcVar2 = "Effect Type Damper";
        break;
      case 0x42:
        pcVar2 = "Effect Type Inertia";
        break;
      case 0x43:
        pcVar2 = "Effect Type Friction";
        break;
      case 0x50:
        pcVar2 = "Effect Duration";
        break;
      case 0x51:
        pcVar2 = "Effect Sample Period";
        break;
      case 0x52:
        pcVar2 = "Effect Gain";
        break;
      case 0x53:
        pcVar2 = "Effect Trigger Button";
        break;
      case 0x54:
        pcVar2 = "Effect Trigger Repeat Interval";
        break;
      case 0x55:
        pcVar2 = "Axis Enable";
        break;
      case 0x56:
        pcVar2 = "Direction Enable";
        break;
      case 0x57:
        pcVar2 = "Direction";
        break;
      case 0x58:
        pcVar2 = "Type Specific Block Offset";
        break;
      case 0x59:
        pcVar2 = "Block Type";
        break;
      case 0x5a:
        pcVar2 = "Set Envelope Report";
        break;
      case 0x5b:
        pcVar2 = "Envelope Attack Level";
        break;
      case 0x5c:
        pcVar2 = "Envelope Attack Time";
        break;
      case 0x5d:
        pcVar2 = "Envelope Fade Level";
        break;
      case 0x5e:
        pcVar2 = "Envelope Fade Time";
        break;
      case 0x5f:
        pcVar2 = "Set Condition Report";
        break;
      case 0x60:
        pcVar2 = "Condition CP Offset";
        break;
      case 0x61:
        pcVar2 = "Condition Positive Coefficient";
        break;
      case 0x62:
        pcVar2 = "Condition Negative Coefficient";
        break;
      case 99:
        pcVar2 = "Condition Positive Saturation";
        break;
      case 100:
        pcVar2 = "Condition Negative Saturation";
        break;
      case 0x65:
        pcVar2 = "Condition Dead Band";
        break;
      case 0x66:
        pcVar2 = "Download Force Sample";
        break;
      case 0x67:
        pcVar2 = "Isoch Custom Force Enable";
        break;
      case 0x68:
        pcVar2 = "Custom Force Data Report";
        break;
      case 0x69:
        pcVar2 = "Custom Force Data";
        break;
      case 0x6a:
        pcVar2 = "Custom Force Vendor Defined Data";
        break;
      case 0x6b:
        pcVar2 = "Set Custom Force Report";
        break;
      case 0x6c:
        pcVar2 = "Custom Force Data Offset";
        break;
      case 0x6d:
        pcVar2 = "Custom Force Sample Count";
        break;
      case 0x6e:
        pcVar2 = "Set Periodic Report";
        break;
      case 0x6f:
        pcVar2 = "Periodic Offset";
        break;
      case 0x70:
        pcVar2 = "Periodic Magnitude";
        break;
      case 0x71:
        pcVar2 = "Periodic Phase";
        break;
      case 0x72:
        pcVar2 = "Periodic Period";
        break;
      case 0x73:
        pcVar2 = "Set Constant Force Report";
        break;
      case 0x74:
        pcVar2 = "Set Ramp Force Report";
        break;
      case 0x75:
        pcVar2 = "Ramp Start";
        break;
      case 0x76:
        pcVar2 = "Ramp End";
        break;
      case 0x77:
        pcVar2 = "Effect Operation Report";
        break;
      case 0x78:
        pcVar2 = "Effect Operation";
        break;
      case 0x79:
        pcVar2 = "Op Effect Start";
        break;
      case 0x7a:
        pcVar2 = "Op Effect Start Solo";
        break;
      case 0x7b:
        pcVar2 = "Op Effect Stop";
        break;
      case 0x7c:
        pcVar2 = "Op Effect Loop Count";
        break;
      case 0x7d:
        pcVar2 = "Device Gain Report";
        break;
      case 0x7e:
        pcVar2 = "Device Gain";
        break;
      case 0x7f:
        pcVar2 = "PID Pool Report";
        break;
      case 0x80:
        pcVar2 = "RAM Pool Size";
        break;
      case 0x81:
        pcVar2 = "ROM Pool Size";
        break;
      case 0x82:
        pcVar2 = "ROM Effect Block Count";
        break;
      case 0x83:
        pcVar2 = "Simultaneous Effects Max";
        break;
      case 0x84:
        pcVar2 = "Pool Alignment";
        break;
      case 0x85:
        pcVar2 = "PID Pool Move Report";
        break;
      case 0x86:
        pcVar2 = "Move Source";
        break;
      case 0x87:
        pcVar2 = "Move Destination";
        break;
      case 0x88:
        pcVar2 = "Move Length";
        break;
      case 0x89:
        pcVar2 = "PID Block Load Report";
        break;
      case 0x8b:
        pcVar2 = "Block Load Status";
        break;
      case 0x8c:
        pcVar2 = "Block Load Success";
        break;
      case 0x8d:
        pcVar2 = "Block Load Full";
        break;
      case 0x8e:
        pcVar2 = "Block Load Error";
        break;
      case 0x8f:
        pcVar2 = "Block Handle";
        break;
      case 0x90:
        pcVar2 = "PID Block Free Report";
        break;
      case 0x91:
        pcVar2 = "Type Specific Block Handle";
        break;
      case 0x92:
        pcVar2 = "PID State Report";
        break;
      case 0x94:
        pcVar2 = "Effect Playing";
        break;
      case 0x95:
        pcVar2 = "PID Device Control Report";
        break;
      case 0x96:
        pcVar2 = "PID Device Control";
        break;
      case 0x97:
        pcVar2 = "Device Control Enable Actuators";
        break;
      case 0x98:
        pcVar2 = "Device Control Disable Actuators";
        break;
      case 0x99:
        pcVar2 = "Device Control Stop All Effects";
        break;
      case 0x9a:
        pcVar2 = "Device Control Reset";
        break;
      case 0x9b:
        pcVar2 = "Device Control Pause";
        break;
      case 0x9c:
        pcVar2 = "Device Control Continue";
        break;
      case 0x9f:
        pcVar2 = "Device Paused";
        break;
      case 0xa0:
        pcVar2 = "Actuators Enabled";
        break;
      case 0xa4:
        pcVar2 = "Safety Switch";
        break;
      case 0xa5:
        pcVar2 = "Actuator Override Switch";
        break;
      case 0xa6:
        pcVar2 = "Actuator Power";
        break;
      case 0xa7:
        pcVar2 = "Start Delay";
        break;
      case 0xa8:
        pcVar2 = "Parameter Block Size";
        break;
      case 0xa9:
        pcVar2 = "Device Managed Pool";
        break;
      case 0xaa:
        pcVar2 = "Shared Parameter Blocks";
        break;
      case 0xab:
        pcVar2 = "Create New Effect Report";
        break;
      case 0xac:
        pcVar2 = "RAM Pool Available";
      }
    }
    goto LAB_007aa814;
  case 0x10:
    pcVar2 = "Unicode Usage 0x%lx";
    break;
  case 0x14:
    pcVar2 = "Alphanumeric Display Usage 0x%lx";
    break;
  case 0x84:
    if (((((9 < param_2 - 6U) && (9 < param_2 - 0x26U)) && (6 < param_2 - 0x39U)) &&
        ((7 < param_2 - 0x48U && (7 < param_2 - 0x58U)))) &&
       ((param_2 != 0x6a && (0x88 < param_2 - 0x74U)))) {
      switch(param_2) {
      case 0:
        pcVar2 = "Power Device Undefined Usage";
        break;
      case 1:
        pcVar2 = "Power Device Name Index";
        break;
      case 2:
        pcVar2 = "Power Device Present Status";
        break;
      case 3:
        pcVar2 = "Power Device Changed Status";
        break;
      case 4:
        pcVar2 = "Uninterruptible Power Supply";
        break;
      case 5:
        pcVar2 = "Power Supply";
        break;
      default:
        pcVar2 = "Power Device Usage 0x%lx";
        goto LAB_007aa8c0;
      case 0x10:
        pcVar2 = "Battery System Power Module";
        break;
      case 0x11:
        pcVar2 = "Battery System ID";
        break;
      case 0x12:
        pcVar2 = "Battery";
        break;
      case 0x13:
        pcVar2 = "Battery ID";
        break;
      case 0x14:
        pcVar2 = "Charger";
        break;
      case 0x15:
        pcVar2 = "Charger ID";
        break;
      case 0x16:
        pcVar2 = "Power Converter Power Module";
        break;
      case 0x17:
        pcVar2 = "Power Converter ID";
        break;
      case 0x18:
        pcVar2 = "Outlet System power module";
        break;
      case 0x19:
        pcVar2 = "Outlet System ID";
        break;
      case 0x1a:
        pcVar2 = "Power Device Input";
        break;
      case 0x1b:
        pcVar2 = "Power Device Input ID";
        break;
      case 0x1c:
        pcVar2 = "Power Device Output";
        break;
      case 0x1d:
        pcVar2 = "Power Device Output ID";
        break;
      case 0x1e:
        pcVar2 = "Power Device Flow";
        break;
      case 0x1f:
        pcVar2 = "Power Device Flow ID";
        break;
      case 0x20:
        pcVar2 = "Power Device Outlet";
        break;
      case 0x21:
        pcVar2 = "Power Device Outlet ID";
        break;
      case 0x22:
        pcVar2 = "Power Device Gang";
        break;
      case 0x23:
        pcVar2 = "Power Device Gang ID";
        break;
      case 0x24:
        pcVar2 = "Power Device Power Summary";
        break;
      case 0x25:
        pcVar2 = "Power Device Power Summary ID";
        break;
      case 0x30:
        pcVar2 = "Power Device Voltage";
        break;
      case 0x31:
        pcVar2 = "Power Device Current";
        break;
      case 0x32:
        pcVar2 = "Power Device Frequency";
        break;
      case 0x33:
        pcVar2 = "Power Device Apparent Power";
        break;
      case 0x34:
        pcVar2 = "Power Device RMS Power";
        break;
      case 0x35:
        pcVar2 = "Power Device Percent Load";
        break;
      case 0x36:
        pcVar2 = "Power Device Temperature";
        break;
      case 0x37:
        pcVar2 = "Power Device Humidity";
        break;
      case 0x38:
        pcVar2 = "Power Device Bad Condition Count";
        break;
      case 0x40:
        pcVar2 = "Power Device Nominal Voltage";
        break;
      case 0x41:
        pcVar2 = "Power Device Nominal Current";
        break;
      case 0x42:
        pcVar2 = "Power Device Nominal Frequency";
        break;
      case 0x43:
        pcVar2 = "Power Device Nominal Apparent Power";
        break;
      case 0x44:
        pcVar2 = "Power Device Nominal RMS Power";
        break;
      case 0x45:
        pcVar2 = "Power Device Nominal Percent Load";
        break;
      case 0x46:
        pcVar2 = "Power Device Nominal Temperature";
        break;
      case 0x47:
        pcVar2 = "Power Device Nominal Humidity";
        break;
      case 0x50:
        pcVar2 = "Power Device Switch On Control";
        break;
      case 0x51:
        pcVar2 = "Power Device Switch Off Control";
        break;
      case 0x52:
        pcVar2 = "Power Device Toogle Sequence Control";
        break;
      case 0x53:
        pcVar2 = "Power Device Min Transfer Voltage";
        break;
      case 0x54:
        pcVar2 = "Power Device Max Transfer Voltage";
        break;
      case 0x55:
        pcVar2 = "Power Device Delay Before Reboot";
        break;
      case 0x56:
        pcVar2 = "Power Device Delay Before Startup";
        break;
      case 0x57:
        pcVar2 = "Power Device Delay Before Shutdown";
        break;
      case 0x58:
        pcVar2 = "Power Device Test Request/Result";
        break;
      case 0x59:
        pcVar2 = "Power Device Reset Request/Result";
        break;
      case 0x5a:
        pcVar2 = "Power Device Audible Alarm Control";
        break;
      case 0x60:
        pcVar2 = "Power Device Present";
        break;
      case 0x61:
        pcVar2 = "Power Device Good";
        break;
      case 0x62:
        pcVar2 = "Power Device Internal Failure";
        break;
      case 99:
        pcVar2 = "Power Device Voltage Out Of Range";
        break;
      case 100:
        pcVar2 = "Power Device Frequency Out Of Range";
        break;
      case 0x65:
        pcVar2 = "Power Device Overload";
        break;
      case 0x66:
        pcVar2 = "Power Device Over Charged";
        break;
      case 0x67:
        pcVar2 = "Power Device Over Temperature";
        break;
      case 0x68:
        pcVar2 = "Power Device Shutdown Requested";
        break;
      case 0x69:
        pcVar2 = "Power Device Shutdown Imminent";
        break;
      case 0x6b:
        pcVar2 = "Power Device On/Off Switch Status";
        break;
      case 0x6c:
        pcVar2 = "Power Device Switchable";
        break;
      case 0x6d:
        pcVar2 = "Power Device Used";
        break;
      case 0x6e:
        pcVar2 = "Power Device Boosted";
        break;
      case 0x6f:
        pcVar2 = "Power Device Bucked";
        break;
      case 0x70:
        pcVar2 = "Power Device Initialized";
        break;
      case 0x71:
        pcVar2 = "Power Device Tested";
        break;
      case 0x72:
        pcVar2 = "Power Device Awaiting Power";
        break;
      case 0x73:
        pcVar2 = "Power Device Communication Lost";
        break;
      case 0xfd:
        pcVar2 = "Power Device Manufacturer String Index";
        break;
      case 0xfe:
        pcVar2 = "Power Device Product String Index";
        break;
      case 0xff:
        pcVar2 = "Power Device Serial Number String Index";
      }
      goto LAB_007aa814;
    }
    goto LAB_007a9e54;
  case 0x85:
    if (((((5 < param_2 - 10U) && (9 < param_2 - 0x1eU)) && (0xf < param_2 - 0x30U)) &&
        (((0x13 < param_2 - 0x4cU && (0x13 < param_2 - 0x6cU)) &&
         ((0x2f < param_2 - 0x90U && ((0xc < param_2 - 0xc3U && (0x12 < param_2 - 0xddU)))))))) &&
       (0xd < param_2 - 0xf2U)) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(param_2) {
      case 0:
        pcVar2 = "Battery System Undefined";
        break;
      case 1:
        pcVar2 = "SMB Mode";
        break;
      case 2:
        pcVar2 = "SMB Status";
        break;
      case 3:
        pcVar2 = "SMB Alarm Warning";
        break;
      case 4:
        pcVar2 = "SMB Charger Mode";
        break;
      case 5:
        pcVar2 = "SMB Charger Status";
        break;
      case 6:
        pcVar2 = "SMB Charger Extended Status";
        break;
      case 7:
        pcVar2 = "SMB Selector State";
        break;
      case 8:
        pcVar2 = "SMB Selector Presets";
        break;
      case 9:
        pcVar2 = "SMB Selector Info";
        break;
      default:
        pcVar2 = "Battery System Usage 0x%lx";
        goto LAB_007aa8c0;
      case 0x10:
        pcVar2 = "Battery System Optional SMB Mfg Function 1";
        break;
      case 0x11:
        pcVar2 = "Battery System Optional SMB Mfg Function 2";
        break;
      case 0x12:
        pcVar2 = "Battery System Optional SMB Mfg Function 3";
        break;
      case 0x13:
        pcVar2 = "Battery System Optional SMB Mfg Function 4";
        break;
      case 0x14:
        pcVar2 = "Battery System Optional SMB Mfg Function 5";
        break;
      case 0x15:
        pcVar2 = "Battery System Connection To System Management Bus";
        break;
      case 0x16:
        pcVar2 = "Battery System Output Connection Status";
        break;
      case 0x17:
        pcVar2 = "Battery System Charger Connection";
        break;
      case 0x18:
        pcVar2 = "Battery System Battery Insertion";
        break;
      case 0x19:
        pcVar2 = "Battery System Use Next";
        break;
      case 0x1a:
        pcVar2 = "Battery System OK To Use";
        break;
      case 0x1b:
        pcVar2 = "Battery System Battery Supported";
        break;
      case 0x1c:
        pcVar2 = "Battery System Selector Revision";
        break;
      case 0x1d:
        pcVar2 = "Battery System Charging Indicator";
        break;
      case 0x28:
        pcVar2 = "Battery System Manufacturer Access";
        break;
      case 0x29:
        pcVar2 = "Battery System Remaining Capacity Limit";
        break;
      case 0x2a:
        pcVar2 = "Battery System Remaining Time Limit";
        break;
      case 0x2b:
        pcVar2 = "Battery System At Rate...";
        break;
      case 0x2c:
        pcVar2 = "Battery System Capacity Mode";
        break;
      case 0x2d:
        pcVar2 = "Battery System Broadcast To Charger";
        break;
      case 0x2e:
        pcVar2 = "Battery System Primary Battery";
        break;
      case 0x2f:
        pcVar2 = "Battery System Charge Controller";
        break;
      case 0x40:
        pcVar2 = "Battery System Terminate Charge";
        break;
      case 0x41:
        pcVar2 = "Battery System Terminate Discharge";
        break;
      case 0x42:
        pcVar2 = "Battery System Below Remaining Capacity Limit";
        break;
      case 0x43:
        pcVar2 = "Battery System Remaining Time Limit Expired";
        break;
      case 0x44:
        pcVar2 = "Battery System Charging";
        break;
      case 0x45:
        pcVar2 = "Battery System Discharging";
        break;
      case 0x46:
        pcVar2 = "Battery System Fully Charged";
        break;
      case 0x47:
        pcVar2 = "Battery System Fully Discharged";
        break;
      case 0x48:
        pcVar2 = "Battery System Conditioning Flag";
        break;
      case 0x49:
        pcVar2 = "Battery System At Rate OK";
        break;
      case 0x4a:
        pcVar2 = "Battery System SMB Error Code";
        break;
      case 0x4b:
        pcVar2 = "Battery System Need Replacement";
        break;
      case 0x60:
        pcVar2 = "Battery System At Rate Time To Full";
        break;
      case 0x61:
        pcVar2 = "Battery System At Rate Time To Empty";
        break;
      case 0x62:
        pcVar2 = "Battery System Average Current";
        break;
      case 99:
        pcVar2 = "Battery System Max Error";
        break;
      case 100:
        pcVar2 = "Battery System Relative State Of Charge";
        break;
      case 0x65:
        pcVar2 = "Battery System Absolute State Of Charge";
        break;
      case 0x66:
        pcVar2 = "Battery System Remaining Capacity";
        break;
      case 0x67:
        pcVar2 = "Battery System Full Charge Capacity";
        break;
      case 0x68:
        pcVar2 = "Battery System Run Time To Empty";
        break;
      case 0x69:
        pcVar2 = "Battery System Average Time To Empty";
        break;
      case 0x6a:
        pcVar2 = "Battery System Average Time To Full";
        break;
      case 0x6b:
        pcVar2 = "Battery System Cycle Count";
        break;
      case 0x80:
        pcVar2 = "Battery System Batt Pack Model Level";
        break;
      case 0x81:
        pcVar2 = "Battery System Internal Charge Controller";
        break;
      case 0x82:
        pcVar2 = "Battery System Primary Battery Support";
        break;
      case 0x83:
        pcVar2 = "Battery System Design Capacity";
        break;
      case 0x84:
        pcVar2 = "Battery System Specification Info";
        break;
      case 0x85:
        pcVar2 = "Battery System Manufacturer Date";
        break;
      case 0x86:
        pcVar2 = "Battery System Serial Number";
        break;
      case 0x87:
        pcVar2 = "Battery System Manufacturer Name Index";
        break;
      case 0x88:
        pcVar2 = "Battery System Device Name Index";
        break;
      case 0x89:
        pcVar2 = "Battery System Device Chemistry Index";
        break;
      case 0x8a:
        pcVar2 = "Battery System Manufacturer Data";
        break;
      case 0x8b:
        pcVar2 = "Battery System Rechargable";
        break;
      case 0x8c:
        pcVar2 = "Battery System Warning Capacity Limit";
        break;
      case 0x8d:
        pcVar2 = "Battery System Capacity Granularity 1";
        break;
      case 0x8e:
        pcVar2 = "Battery System Capacity Granularity 2";
        break;
      case 0x8f:
        pcVar2 = "Battery System OEM Information Index";
        break;
      case 0xc0:
        pcVar2 = "Battery System Inhibit Charge";
        break;
      case 0xc1:
        pcVar2 = "Battery System Enable Polling";
        break;
      case 0xc2:
        pcVar2 = "Battery System Reset To Zero";
        break;
      case 0xd0:
        pcVar2 = "Battery System AC Present";
        break;
      case 0xd1:
        pcVar2 = "Battery System Battery Present";
        break;
      case 0xd2:
        pcVar2 = "Battery System Power Fail";
        break;
      case 0xd3:
        pcVar2 = "Battery System Alarm Inhibited";
        break;
      case 0xd4:
        pcVar2 = "Battery System Thermistor Under Range";
        break;
      case 0xd5:
        pcVar2 = "Battery System Thermistor Hot";
        break;
      case 0xd6:
        pcVar2 = "Battery System Thermistor Cold";
        break;
      case 0xd7:
        pcVar2 = "Battery System Thermistor Over Range";
        break;
      case 0xd8:
        pcVar2 = "Battery System Voltage Out Of Range";
        break;
      case 0xd9:
        pcVar2 = "Battery System Current Out Of Range";
        break;
      case 0xda:
        pcVar2 = "Battery System Current Not Regulated";
        break;
      case 0xdb:
        pcVar2 = "Battery System Voltage Not Regulated";
        break;
      case 0xdc:
        pcVar2 = "Battery System Master Mode";
        break;
      case 0xf0:
        pcVar2 = "Battery System Charger Support Selector";
        break;
      case 0xf1:
        pcVar2 = "attery System Charger Specification";
      }
      goto LAB_007aa814;
    }
LAB_007a9e54:
    pcVar2 = "Power Device Reserved";
LAB_007aa814:
    iVar1 = _sprintf(param_3,pcVar2);
    return iVar1;
  case 0x8c:
    pcVar2 = "Bar Code Scanner Usage 0x%lx";
    break;
  case 0x8d:
    pcVar2 = "Scale Usage 0x%lx";
    break;
  case 0x90:
    pcVar2 = "Camera Control Usage 0x%lx";
    break;
  case 0x91:
    pcVar2 = "Arcade Usage 0x%lx";
  }
LAB_007aa8c0:
  iVar1 = _sprintf(param_3,pcVar2,param_2);
  return iVar1;
}


