
/* ==== FUN_00475ecc @ 00475ecc ==== 
 * signature: undefined __register FUN_00475ecc(void)
 * body: 00475ecc-00475ef0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475ecc(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c50 = _DAT_00484c50 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


