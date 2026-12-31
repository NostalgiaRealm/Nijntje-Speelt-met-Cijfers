
/* ==== FUN_00411b50 @ 00411b50 ==== 
 * signature: undefined __register FUN_00411b50(VARIANTARG * param_1, undefined4 param_2)
 * body: 00411b50-00411b71;00411bc6-00411cb4
 */

void FUN_00411b50(VARIANTARG *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  switch((param_1->n1).n2.vt) {
  case 0:
    FUN_00411cd3();
    return;
  case 1:
    break;
  case 2:
    FUN_00411cd3();
    return;
  case 3:
    FUN_00411cd3();
    return;
  case 4:
    FUN_00411cd3();
    return;
  default:
    pcStack_2c = thunk_FUN_00403918;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    FUN_004117d4(param_1);
    *in_FS_OFFSET = uStack_30;
    FUN_00411cd3();
    return;
  case 0xb:
    FUN_00411cd3();
    return;
  case 0x10:
    FUN_00411cd3();
    return;
  case 0x11:
    FUN_00411cd3();
    return;
  case 0x12:
    FUN_00411cd3();
    return;
  case 0x13:
    FUN_00411cd3();
    return;
  case 0x14:
    FUN_00411cd3();
    return;
  }
  if (DAT_00482318 != '\0') {
    puStack_28 = (undefined1 *)0x411be6;
    FUN_0040f070(1,CONCAT22((short)((uint)param_2 >> 0x10),4));
  }
  FUN_00411cd3();
  return;
}


