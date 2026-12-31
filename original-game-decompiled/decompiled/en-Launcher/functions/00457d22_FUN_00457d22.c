
/* ==== FUN_00457d22 @ 00457d22 ==== 
 * signature: undefined __register FUN_00457d22(void)
 * body: 00457d22-00457d23
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457d22(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c00 = _DAT_00484c00 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


