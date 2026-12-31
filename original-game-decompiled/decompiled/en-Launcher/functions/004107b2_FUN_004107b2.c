
/* ==== FUN_004107b2 @ 004107b2 ==== 
 * signature: undefined __register FUN_004107b2(VARIANTARG * param_1, undefined4 param_2)
 * body: 004107b2-004107b3
 */

void FUN_004107b2(VARIANTARG *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  switch((param_1->n1).n2.vt) {
  case 0:
    FUN_004108a3();
    return;
  case 1:
    if (DAT_00482318 != '\0') {
      puStack_18 = (undefined1 *)0x410825;
      FUN_0040f070(1,CONCAT22((short)((uint)param_2 >> 0x10),2));
    }
    break;
  case 2:
    FUN_004108a3();
    return;
  default:
    pcStack_1c = thunk_FUN_00403918;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    uVar1 = FUN_0041020c(param_1);
    if (0xffff < uVar1 + 0x8000) {
      thunk_FUN_00402838(uVar1);
    }
    *in_FS_OFFSET = uStack_20;
    FUN_004108a3();
    return;
  case 0xb:
    FUN_004108a3();
    return;
  case 0x10:
    FUN_004108a3();
    return;
  case 0x11:
    FUN_004108a3();
    return;
  }
  FUN_004108a3();
  return;
}


