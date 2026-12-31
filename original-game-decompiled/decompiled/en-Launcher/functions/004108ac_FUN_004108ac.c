
/* ==== FUN_004108ac @ 004108ac ==== 
 * signature: uint __register FUN_004108ac(VARIANTARG * param_1, undefined4 param_2)
 * body: 004108ac-004108cd;004108f9-00410960
 */

uint FUN_004108ac(VARIANTARG *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  switch((param_1->n1).n2.vt) {
  case 0:
    uVar1 = FUN_0041097c();
    return uVar1;
  case 1:
    if (DAT_00482318 != '\0') {
      puStack_18 = (undefined1 *)0x410913;
      FUN_0040f070(1,CONCAT22((short)((uint)param_2 >> 0x10),0x12));
    }
    break;
  default:
    pcStack_1c = thunk_FUN_00403918;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    uVar1 = FUN_0041020c(param_1);
    if (0xffff < uVar1) {
      thunk_FUN_00402838(uVar1);
    }
    *in_FS_OFFSET = uStack_20;
    uVar1 = FUN_0041097c();
    return uVar1;
  case 0xb:
    uVar1 = FUN_0041097c();
    return uVar1;
  case 0x11:
    uVar1 = FUN_0041097c();
    return uVar1;
  case 0x12:
    uVar1 = FUN_0041097c();
    return uVar1;
  }
  uVar1 = FUN_0041097c();
  return uVar1;
}


