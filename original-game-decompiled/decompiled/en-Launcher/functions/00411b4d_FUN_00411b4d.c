
/* ==== FUN_00411b4d @ 00411b4d ==== 
 * signature: undefined __register FUN_00411b4d(int param_1, undefined4 param_2)
 * body: 00411b4d-00411b4f
 */

void FUN_00411b4d(int param_1,undefined4 param_2)

{
  VARIANTARG *pVVar1;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  pVVar1 = (VARIANTARG *)
           CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  switch((pVVar1->n1).n2.vt) {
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
    FUN_004117d4(pVVar1);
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


