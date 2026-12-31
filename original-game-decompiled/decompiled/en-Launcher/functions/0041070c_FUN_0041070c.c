
/* ==== FUN_0041070c @ 0041070c ==== 
 * signature: uint __register FUN_0041070c(VARIANTARG * param_1, undefined4 param_2)
 * body: 0041070c-0041078e
 */

uint FUN_0041070c(VARIANTARG *param_1,undefined4 param_2)

{
  VARTYPE VVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 0) {
    uVar2 = FUN_004107aa();
    return uVar2;
  }
  if (VVar1 == 1) {
    if (DAT_00482318 != '\0') {
      puStack_18 = (undefined1 *)0x41074c;
      FUN_0040f070(CONCAT22((short)((uint)param_1 >> 0x10),1),
                   CONCAT22((short)((uint)param_2 >> 0x10),0x11));
    }
    uVar2 = FUN_004107aa();
    return uVar2;
  }
  if (VVar1 == 0xb) {
    uVar2 = FUN_004107aa();
    return uVar2;
  }
  if (VVar1 != 0x11) {
    pcStack_1c = thunk_FUN_00403918;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    uVar2 = FUN_0041020c(param_1);
    if (0xff < uVar2) {
      thunk_FUN_00402838(uVar2);
    }
    *in_FS_OFFSET = uStack_20;
    uVar2 = FUN_004107aa();
    return uVar2;
  }
  uVar2 = FUN_004107aa();
  return uVar2;
}


