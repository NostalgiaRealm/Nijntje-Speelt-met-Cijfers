
/* ==== FUN_004107b4 @ 004107b4 ==== 
 * signature: uint __register FUN_004107b4(VARIANTARG * param_1, undefined4 param_2)
 * body: 004107b4-004107d9;00410808-00410887
 */

uint FUN_004107b4(VARIANTARG *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  switch((param_1->n1).n2.vt) {
  case 0:
    uVar1 = FUN_004108a3();
    return uVar1;
  case 1:
    if (DAT_00482318 != '\0') {
      puStack_18 = (undefined1 *)0x410825;
      FUN_0040f070(1,CONCAT22((short)((uint)param_2 >> 0x10),2));
    }
    break;
  case 2:
    uVar1 = FUN_004108a3();
    return uVar1;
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
    uVar1 = FUN_004108a3();
    return uVar1;
  case 0xb:
    uVar1 = FUN_004108a3();
    return uVar1;
  case 0x10:
    uVar1 = FUN_004108a3();
    return uVar1;
  case 0x11:
    uVar1 = FUN_004108a3();
    return uVar1;
  }
  uVar1 = FUN_004108a3();
  return uVar1;
}


