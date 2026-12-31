
/* ==== FUN_004117d4 @ 004117d4 ==== 
 * signature: undefined __register FUN_004117d4(VARIANTARG * param_1)
 * body: 004117d4-004117ef;00411844-004119cc;00411a21-00411b48
 */

void FUN_004117d4(VARIANTARG *param_1)

{
  ushort uVar1;
  int iVar2;
  ULONG local_18 [5];
  
  uVar1 = (param_1->n1).n2.vt;
  switch(uVar1) {
  case 0:
    break;
  case 1:
    if (DAT_00482318 != '\0') {
      FUN_0040f070(CONCAT22((short)((uint)param_1 >> 0x10),1),5);
    }
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    FUN_00411614(param_1);
    break;
  case 9:
  case 0xd:
    FUN_004116d8((undefined2 *)param_1);
    break;
  default:
    if (uVar1 == 0x100) {
      FUN_00411614(param_1);
    }
    else if (uVar1 == 0x101) {
      FUN_00411724(param_1);
    }
    else if ((uVar1 & 0x4000) == 0) {
      iVar2 = FUN_00411788((undefined2 *)param_1,local_18);
      if ((char)iVar2 == '\0') {
        FUN_004116d8((undefined2 *)param_1);
      }
    }
    else {
      switch(uVar1 & 0xbfff) {
      default:
        FUN_004116d8((undefined2 *)param_1);
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        FUN_00411614(param_1);
        break;
      case 0xb:
        break;
      case 0xc:
        FUN_004117d4(*(VARIANTARG **)((int)&param_1->n1 + 8));
        break;
      case 0x10:
        break;
      case 0x11:
        break;
      case 0x12:
        break;
      case 0x13:
        break;
      case 0x14:
      }
    }
    break;
  case 0xb:
    break;
  case 0xc:
    FUN_004117d4(*(VARIANTARG **)((int)&param_1->n1 + 8));
    break;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
  }
  return;
}


